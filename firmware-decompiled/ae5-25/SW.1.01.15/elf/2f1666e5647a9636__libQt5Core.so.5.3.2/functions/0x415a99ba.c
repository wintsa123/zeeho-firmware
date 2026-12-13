// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_415a99ba
// 地址：0x415a99ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a99ba(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 8));
  FUN_414d7bdc(param_1);
  return param_1;
}
