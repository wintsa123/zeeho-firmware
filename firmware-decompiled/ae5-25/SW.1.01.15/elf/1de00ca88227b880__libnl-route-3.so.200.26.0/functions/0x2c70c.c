// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_u32_get_key
// 地址：0x2c70c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_u32_get_key(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (-1 < *(int *)(iVar1 + 0x34) << 0x1a) {
    return 0xfffffff9;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x14) + 4);
  if (param_2 < *(byte *)(iVar1 + 2)) {
    iVar1 = iVar1 + param_2 * 0x10;
    *param_4 = *(undefined4 *)(iVar1 + 0x10);
    *param_3 = *(undefined4 *)(iVar1 + 0x14);
    *param_5 = *(undefined4 *)(iVar1 + 0x18);
    *param_6 = *(undefined4 *)(iVar1 + 0x1c);
    return 0;
  }
  return 0xfffffff8;
}
