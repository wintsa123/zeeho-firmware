// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_skbedit_get_priority
// 地址：0x27b9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_skbedit_get_priority(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x1c);
    return 0;
  }
  return 0xfffffff3;
}
