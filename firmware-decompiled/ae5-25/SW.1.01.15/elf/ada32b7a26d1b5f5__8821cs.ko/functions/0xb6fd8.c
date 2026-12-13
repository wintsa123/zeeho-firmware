// 功能：功能未能确认；可见对 rtw_sdio_f0_read、printk 的调用。
// 名称：_halmac_sdio_read_cia
// 地址：0xb6fd8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 _halmac_sdio_read_cia(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = 0;
  iVar1 = rtw_sdio_f0_read(param_1,param_2,local_9,1);
  if ((iVar1 == 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_read_cia");
  }
  return local_9[0];
}
