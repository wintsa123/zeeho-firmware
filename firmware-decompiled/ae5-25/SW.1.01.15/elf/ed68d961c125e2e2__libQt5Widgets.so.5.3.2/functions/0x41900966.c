// 功能：QToolBar：添加 Action。
// 名称：addAction
// 地址：0x41900966
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::addAction(QString const&, QObject const*, char const*) */

QAction * __thiscall
QToolBar::addAction(QToolBar *this,QString *param_1,QObject *param_2,char *param_3)

{
  QAction *this_00;
  QObject *pQVar1;
  char *pcStack_1c;

  pQVar1 = param_2;
  pcStack_1c = param_3;
  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,(QObject *)this);
  QObject::connect((Connection *)&pcStack_1c,this_00,"2triggered(bool)",param_2,param_3,0,pQVar1);
  QMetaObject::Connection::~Connection((Connection *)&pcStack_1c);
  QWidget::addAction((QAction *)this);
  return this_00;
}
