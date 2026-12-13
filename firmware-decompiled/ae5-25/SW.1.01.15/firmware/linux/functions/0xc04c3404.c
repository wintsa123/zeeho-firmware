// 功能：将调用转交给 proc_maps_open_constprop_0。
// 名称：pid_maps_open
// 地址：0xc04c3404
// 组件：Linux
// 反编译器：Ghidra 12.2

void pid_maps_open(undefined4 param_1,undefined4 param_2)

{
  proc_maps_open_constprop_0(param_1,param_2,&PTR_m_start_1_c06d3e30);
  return;
}
