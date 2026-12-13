// 功能：功能未能确认；可见对 rtnl_tc_data_check 的调用。
// 名称：rtnl_qdisc_hfsc_get_defcls
// 地址：0x44bf4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_qdisc_hfsc_get_defcls
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_00072444,0,param_4,param_4);
  uVar2 = 0;
  if ((puVar1 != (undefined4 *)0x0) && (uVar2 = 0, (puVar1[1] & 1) != 0)) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
