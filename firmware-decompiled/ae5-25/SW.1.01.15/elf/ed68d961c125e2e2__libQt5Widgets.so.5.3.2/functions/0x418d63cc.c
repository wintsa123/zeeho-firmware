// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QDockWidgetLayout::QDockWidgetLayout、QLayout::setSizeConstraint、FUN_418d4d88、QString::fromLatin1_helper，使用字符串 "qt_dockwidget_floatbutton"，读写参数对象字段。
// 名称：FUN_418d63cc
// 地址：0x418d63cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d63cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidgetResizeHandler QVar1;
  QDockWidgetLayout *this;
  QString *pQVar2;
  QWidgetResizeHandler *this_00;
  QAction *this_01;
  undefined4 uVar3;
  QWidget *pQVar4;
  undefined4 uStack_28;
  undefined4 local_24;

  pQVar4 = *(QWidget **)(param_1 + 4);
  uStack_28 = param_3;
  local_24 = param_4;
  this = operator_new(0x28);
  QDockWidgetLayout::QDockWidgetLayout(this,pQVar4);
  QLayout::setSizeConstraint((QLayout *)this,5);
  pQVar2 = operator_new(0x18);
  FUN_418d4d88(pQVar2,pQVar4);
  local_24 = QString::fromLatin1_helper("qt_dockwidget_floatbutton",0x19);
  QObject::setObjectName(pQVar2);
  FUN_4186e0ca((Connection *)&local_24);
  QObject::connect((Connection *)&local_24,pQVar2,"2clicked()",pQVar4,"1_q_toggleTopLevel()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  QDockWidgetLayout::setWidgetForRole(this,2,pQVar2);
  pQVar2 = operator_new(0x18);
  FUN_418d4d88(pQVar2,pQVar4);
  local_24 = QString::fromLatin1_helper("qt_dockwidget_closebutton",0x19);
  QObject::setObjectName(pQVar2);
  FUN_4186e0ca((Connection *)&local_24);
  QObject::connect((Connection *)&local_24,pQVar2,"2clicked()",pQVar4,"1close()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  QDockWidgetLayout::setWidgetForRole(this,1,pQVar2);
  this_00 = operator_new(0x34);
  QWidgetResizeHandler::QWidgetResizeHandler(this_00,pQVar4,(QWidget *)0x0);
  QVar1 = this_00[0x30];
  *(QWidgetResizeHandler **)(param_1 + 0x10c) = this_00;
  this_00[0x30] = (QWidgetResizeHandler)((byte)QVar1 & 0xef);
  QWidgetResizeHandler::setActive(this_00,3,0);
  this_01 = operator_new(8);
  QAction::QAction(this_01,(QObject *)pQVar4);
  *(QAction **)(param_1 + 0x110) = this_01;
  QAction::setCheckable(this_01,true);
  QWidget::windowTitle();
  FUN_418831e0((Connection *)&local_24,&uStack_28,pQVar4);
  uVar3 = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x124) = local_24;
  local_24 = uVar3;
  FUN_4186e0ca((Connection *)&local_24);
  FUN_4186e0ca(&uStack_28);
  QAction::setText(*(QAction **)(param_1 + 0x110),(QString *)(param_1 + 0x124));
  QObject::connect((Connection *)&local_24,*(undefined4 *)(param_1 + 0x110),"2triggered(bool)",
                   pQVar4,"1_q_toggleView(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  FUN_418d55a0(param_1);
  return;
}
