// 功能：功能未能确认；可见调用方 QCss::StyleSelector::selectorMatches。
// 名称：FUN_41b4cb50
// 地址：0x41b4cb50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4cb50(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_41ad6a76();
  FUN_41ada9fe(param_1 + 1,param_2 + 1);
  FUN_41b2d13c(param_1 + 2,param_2 + 2);
  FUN_41b2d1e0(param_1 + 3,param_2 + 3);
  param_1[4] = param_2[4];
  return param_1;
}
