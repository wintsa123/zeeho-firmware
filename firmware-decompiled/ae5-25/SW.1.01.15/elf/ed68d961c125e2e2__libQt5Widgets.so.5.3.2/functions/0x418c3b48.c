// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_418c3b48
// 地址：0x418c3b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c3b48(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a293f8,1,&local_14);
  return;
}
