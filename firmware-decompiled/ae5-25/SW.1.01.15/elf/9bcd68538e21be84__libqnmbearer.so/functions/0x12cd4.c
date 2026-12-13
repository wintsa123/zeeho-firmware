// 功能：功能未能确认；可见对 QObject::QObject、QDBusContext::QDBusContext 的调用。
// 名称：FUN_00012cd4
// 地址：0x12cd4
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012cd4(QObject *param_1,QObject *param_2)

{
  QObject::QObject(param_1,param_2);
  QDBusContext::QDBusContext((QDBusContext *)(param_1 + 8));
  *(undefined ***)param_1 = &PTR_LAB_00016de0_1_00029b6c;
  return param_1;
}
