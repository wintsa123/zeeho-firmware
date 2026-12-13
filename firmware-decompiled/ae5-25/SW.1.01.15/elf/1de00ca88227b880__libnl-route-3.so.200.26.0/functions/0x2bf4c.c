// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_mall_set_classid
// 地址：0x2bf4c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_mall_set_classid(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  puVar1[3] = puVar1[3] | 1;
  return 0;
}
