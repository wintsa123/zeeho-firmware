// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0004144c
// 地址：0x4144c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0004144c(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = (void *)0x0;
  uStack_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00057e20,0,&local_18);
  return;
}
