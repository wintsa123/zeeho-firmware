// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_415b7206
// 地址：0x415b7206
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b7206(QVariant *param_1)

{
  QVariant::~QVariant(param_1 + 0x10);
  QVariant::~QVariant(param_1);
  return;
}
