// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_meta_set_lvalue
// 地址：0x2b80c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_meta_set_lvalue(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_ematch_data();
  *puVar1 = param_2;
  return;
}
