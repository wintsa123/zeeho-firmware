// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：FUN_00098ffc
// 地址：0x98ffc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00098ffc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code cVar1;
  undefined4 uVar2;

  cVar1 = rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 7];
  if (cVar1 == (code)0x3f) {
    uVar2 = 0xffffffc1;
  }
  else if (cVar1 == (code)0x7f) {
    uVar2 = 0xffffff80;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0xb34,param_3,cVar1,
                       param_4);
    uVar2 = 0xffffff80;
  }
  return uVar2;
}
