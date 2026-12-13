// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_415c65d6
// 地址：0x415c65d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c65d6(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_414d7bbc(param_1 + 8);
  FUN_414d5726(param_1);
  return param_1;
}
