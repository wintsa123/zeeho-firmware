// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_000146e6
// 地址：0x146e6
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000146e6(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00014c90_1_00025ea8;
  QObject::~QObject(param_1);
  return param_1;
}
