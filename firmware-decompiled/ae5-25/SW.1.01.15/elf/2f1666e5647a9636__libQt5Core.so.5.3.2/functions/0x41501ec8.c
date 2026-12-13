// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_41501ec8
// 地址：0x41501ec8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_41501ec8(QVariant *param_1)

{
  FUN_414d7bdc(param_1 + 0x10);
  QVariant::~QVariant(param_1);
  return param_1;
}
