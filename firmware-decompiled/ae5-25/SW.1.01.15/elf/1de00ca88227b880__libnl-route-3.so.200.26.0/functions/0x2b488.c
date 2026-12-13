// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_cmp_set
// 地址：0x2b488
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_cmp_set(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)rtnl_ematch_data();
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  return;
}
