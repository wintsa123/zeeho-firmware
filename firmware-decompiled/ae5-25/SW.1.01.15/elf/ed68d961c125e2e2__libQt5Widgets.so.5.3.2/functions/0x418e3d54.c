// 功能：实现 insertToolBar：设置、写入或发送数据；调用 QMainWindow::insertToolBar、FUN_418e4d40、FUN_41900cd4、FUN_419008cc、QObject::connect，使用字符串 "2iconSizeChanged(QSize)"，读写参数对象字段，返回处理结果。
// 名称：insertToolBar
// 地址：0x418e3d54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::insertToolBar(QToolBar*, QToolBar*) */

void __thiscall QMainWindow::insertToolBar(QMainWindow *this,QToolBar *param_1,QToolBar *param_2)

{
  int iVar1;
  Connection aCStack_24 [8];

  iVar1 = *(int *)(this + 4);
  FUN_418e4d40(*(undefined4 *)(iVar1 + 0x100),param_2);
  FUN_41900cd4(*(undefined4 *)(param_2 + 4),iVar1 + 0x104);
  FUN_419008cc(*(undefined4 *)(param_2 + 4),*(undefined4 *)(iVar1 + 0x110));
  QObject::connect(aCStack_24,this,"2iconSizeChanged(QSize)",param_2,"1_q_updateIconSize(QSize)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  QObject::connect(aCStack_24,this,"2toolButtonStyleChanged(Qt::ToolButtonStyle)",param_2,
                   "1_q_updateToolButtonStyle(Qt::ToolButtonStyle)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  FUN_418e5d9a(*(undefined4 *)(iVar1 + 0x100),param_1,param_2);
  return;
}
