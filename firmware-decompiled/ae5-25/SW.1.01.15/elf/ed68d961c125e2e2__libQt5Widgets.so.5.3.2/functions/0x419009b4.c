// 功能：QToolBar：添加 Action。
// 名称：addAction
// 地址：0x419009b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::addAction(QIcon const&, QString const&, QObject const*, char const*) */

QAction * __thiscall
QToolBar::addAction(QToolBar *this,QIcon *param_1,QString *param_2,QObject *param_3,char *param_4)

{
  QAction *this_00;
  QString *pQVar1;
  QObject *pQStack_1c;

  pQVar1 = param_2;
  pQStack_1c = param_3;
  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,param_2,(QObject *)this);
  QObject::connect((Connection *)&pQStack_1c,this_00,"2triggered(bool)",param_3,param_4,0,pQVar1);
  QMetaObject::Connection::~Connection((Connection *)&pQStack_1c);
  QWidget::addAction((QAction *)this);
  return this_00;
}
