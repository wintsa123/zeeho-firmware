// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00041730
// 地址：0x41730
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00041730(QObject *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = (void *)0x0;
  uStack_10 = param_2;
  local_c = param_3;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00057e7c,2,&local_14);
  return;
}
