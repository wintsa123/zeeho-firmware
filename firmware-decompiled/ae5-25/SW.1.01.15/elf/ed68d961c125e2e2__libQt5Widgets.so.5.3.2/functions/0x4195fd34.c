// 功能：功能未能确认；可见对 QPen::QPen 的调用。
// 名称：FUN_4195fd34
// 地址：0x4195fd34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195fd34(undefined4 *param_1)

{
  FUN_4195f8bc();
  *param_1 = &PTR_FUN_419606d0_1_41a2e614;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  QPen::QPen((QPen *)(param_1 + 0x32));
  return param_1;
}
