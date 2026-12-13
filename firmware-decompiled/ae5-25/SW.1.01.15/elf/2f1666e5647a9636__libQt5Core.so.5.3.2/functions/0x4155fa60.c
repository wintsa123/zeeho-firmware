// 功能：功能未能确认；可见对 QObject::disconnect、QObject::connect 的调用。
// 名称：FUN_4155fa60
// 地址：0x4155fa60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fa60(QObject *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;

  iVar1 = param_3;
  uStack_14 = param_4;
  QObject::disconnect(param_1,(char *)0x0,(QObject *)0x0,(char *)0x0);
  if (param_3 != 0) {
    QObject::connect((QObject *)&uStack_14,param_3,"2aboutToClose()",param_1,"1flushStream()",0,
                     iVar1);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
