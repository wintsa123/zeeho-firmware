// 功能：将调用转交给 vfp_compare_constprop_0。
// 名称：vfp_single_fcmp
// 地址：0xc040acc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fcmp(undefined4 param_1)

{
  vfp_compare_constprop_0(param_1,0);
  return;
}
