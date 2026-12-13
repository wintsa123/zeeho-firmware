// 功能：功能未能确认；可见对 rtw_halmac_read_physical_efuse、printk 的调用。
// 名称：efuse_OneByteRead
// 地址：0x62044
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 efuse_OneByteRead(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtw_halmac_read_physical_efuse(*(undefined4 *)(param_1 + 0x14),param_2,1,param_3);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s: addr=0x%x FAIL!!!\n",&_LC0,&_LC0,"efuse_OneByteRead",param_2);
    uVar2 = 0;
  }
  return uVar2;
}
