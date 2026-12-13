// 功能：QMenu：添加 Action。
// 名称：addAction
// 地址：0x418e7d86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addAction(QString const&, QObject const*, char const*, QKeySequence const&) */

QAction * QMenu::addAction(QString *param_1,QObject *param_2,char *param_3,QKeySequence *param_4)

{
  QAction *this;
  char *pcVar1;
  QKeySequence *pQStack_1c;

  pcVar1 = param_3;
  pQStack_1c = param_4;
  this = operator_new(8);
  QAction::QAction(this,(QString *)param_2,(QObject *)param_1);
  QObject::connect((Connection *)&pQStack_1c,this,"2triggered(bool)",param_3,param_4,0,pcVar1);
  QMetaObject::Connection::~Connection((Connection *)&pQStack_1c);
  QWidget::addAction((QAction *)param_1);
  return this;
}
