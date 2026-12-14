// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00032a50、QMetaObject::connect、QMetaObject::Connection::~Connection。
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
