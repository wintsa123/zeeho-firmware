// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00017258
// 地址：0x17258
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017258(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00029bcc,0,&local_14);
  return;
}
