// 功能：触发 Qt 信号分发（QMetaObject::activate）。
// 名称：FUN_415b00a8
// 地址：0x415b00a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b00a8(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41787c64,0,(void **)0x0);
  return;
}
