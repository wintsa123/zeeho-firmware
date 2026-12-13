// 功能：功能未能确认；可见对 QObject::disconnect、QObject::connect 的调用。
// 名称：FUN_418e7c18
// 地址：0x418e7c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e7c18(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QObject *pQVar1;
  undefined4 uStack_1c;

  pQVar1 = *(QObject **)(param_1 + 4);
  uStack_1c = param_4;
  QObject::disconnect(*(QObject **)(param_1 + 0x184),"2destroyed()",pQVar1,
                      "1_q_overrideMenuActionDestroyed()");
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x188);
  }
  else {
    *(int *)(param_1 + 0x184) = param_2;
    QObject::connect((Connection *)&uStack_1c,param_2,"2destroyed()",pQVar1,
                     "1_q_overrideMenuActionDestroyed()",0,param_3);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  }
  return;
}
