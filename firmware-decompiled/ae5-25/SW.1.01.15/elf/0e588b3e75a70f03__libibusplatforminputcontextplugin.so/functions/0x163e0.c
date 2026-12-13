// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_000163e0
// 地址：0x163e0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000163e0(QObject *param_1,undefined4 param_2)

{
  void *local_18;
  undefined4 uStack_14;

  local_18 = (void *)0x0;
  uStack_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00028e7c,0x11,&local_18);
  return;
}
