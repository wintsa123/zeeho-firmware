// 功能：将调用转交给 vfp_compare_constprop_0。
// 名称：vfp_single_fcmpe
// 地址：0xc040acc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fcmpe(undefined4 param_1)

{
  vfp_compare_constprop_0(param_1,1);
  return;
}
