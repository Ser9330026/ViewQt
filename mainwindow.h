#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QtCore/qglobal.h>
#if QT_VERSION >= 0x050000
#include <QtWidgets/QMainWindow>
#else
#include <QtGui/QMainWindow>
#endif

#include <QStandardItemModel>

class QListView;
class QComboBox;
class QPushButton;
class QLineEdit;

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

struct Task
{
    QString description;
    QString category;
    bool comleted;
    Task(const QString& desc, const QString& cat): description(desc), category(cat), comleted(false) {}
};

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onAddButtonClicked();
    void onRemoveButtonClicked();
    void onFilterButtonClicked();
    void onTskClicked(const QModelIndex& index);

private:
    Ui::MainWindow *ui;

    QListView* taskListView;
    QLineEdit* taskInput;
    QComboBox* categoryComboBox;
    QPushButton* addButton;
    QPushButton* removeButton;
    QPushButton* filterButton;

    QStandardItemModel* taskModel;
    QList<Task> tasks;

};
#endif // MAINWINDOW_H
