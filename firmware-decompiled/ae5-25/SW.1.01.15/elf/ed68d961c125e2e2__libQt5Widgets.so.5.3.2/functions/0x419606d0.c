// 功能：功能未能确认；可见对 QPen 的调用。
// 名称：FUN_419606d0
// 地址：0x419606d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419606d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_419606d0_1_41a2e614;
  QPen::~QPen((QPen *)(param_1 + 0x32));
  FUN_4196061c(param_1);
  return param_1;
}
