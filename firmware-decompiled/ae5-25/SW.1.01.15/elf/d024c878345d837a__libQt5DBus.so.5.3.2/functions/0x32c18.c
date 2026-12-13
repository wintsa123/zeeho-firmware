// 功能：功能未能确认；可见对 QMetaObject::connect、Connection 的调用。
// 名称：FUN_00032c18
// 地址：0x32c18
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032c18(int param_1,int param_2)

{
  int iVar1;
  QObject aQStack_14 [8];

  iVar1 = FUN_00032a50();
  QMetaObject::connect(aQStack_14,param_2,(QObject *)0xffffffff,param_1,iVar1,(int *)0x1);
  QMetaObject::Connection::~Connection((Connection *)aQStack_14);
  return;
}
