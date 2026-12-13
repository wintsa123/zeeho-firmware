// 功能：功能未能确认；可见对 rtnl_tc_data、rtnl_ematch_tree_free 的调用。
// 名称：rtnl_basic_set_ematch
// 地址：0x2a210
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_basic_set_ematch(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      rtnl_ematch_tree_free();
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffd;
    }
    *(int *)(iVar1 + 4) = param_2;
    if (param_2 != 0) {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 2;
    }
  }
  return;
}
