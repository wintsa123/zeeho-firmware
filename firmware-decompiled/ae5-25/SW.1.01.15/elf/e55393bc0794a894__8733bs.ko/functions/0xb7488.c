// 功能：功能未能确认；可见对 _rtw_zmalloc、rtw_retrieve_from_file 的调用。
// 名称：rtw_halmac_init_hal_fw_file
// 地址：0xb7488
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_init_hal_fw_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = FUN_000b4300(param_1,&local_14);
  if (iVar1 == 0) {
    iVar1 = _rtw_zmalloc(local_14);
    if (iVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = rtw_retrieve_from_file(param_2,iVar1,local_14);
      uVar3 = 0xffffffff;
      if (iVar2 != 0) {
        uVar3 = FUN_000b736c(param_1,iVar1,iVar2);
      }
      _rtw_mfree(iVar1,local_14);
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0xffffffff;
  }
  else {
    printk("%s%sRTW: ERROR %s: Fail to get Firmware MAX size(err=%d)\n",&_LC1,&_LC1,
           "rtw_halmac_init_hal_fw_file",iVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
