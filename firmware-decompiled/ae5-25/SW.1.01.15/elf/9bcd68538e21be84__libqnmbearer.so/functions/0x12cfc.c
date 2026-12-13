// 功能：功能未能确认；可见对 QDBusContext、QObject 的调用。
// 名称：FUN_00012cfc
// 地址：0x12cfc
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012cfc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016de0_1_00029b6c;
  QDBusContext::~QDBusContext((QDBusContext *)(param_1 + 8));
  QObject::~QObject(param_1);
  return param_1;
}
