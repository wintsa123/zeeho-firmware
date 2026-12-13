// 功能：功能未能确认；可见对 rtnl_tc_data_check 的调用。
// 名称：rtnl_htb_set_defcls
// 地址：0x453f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_htb_set_defcls(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = rtnl_tc_data_check(param_1,&DAT_000724e4,&local_c);
  if (iVar1 == 0) {
    return local_c;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 2;
  return 0;
}
