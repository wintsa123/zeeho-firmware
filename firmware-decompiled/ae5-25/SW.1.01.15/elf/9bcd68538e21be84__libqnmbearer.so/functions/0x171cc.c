// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000171cc
// 地址：0x171cc
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000171cc(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00029b9c,3,&local_14);
  return;
}
