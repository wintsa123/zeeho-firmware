// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_41993594
// 地址：0x41993594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41993594(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a30d90,1,(void **)0x0);
  return;
}
