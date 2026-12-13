// 功能：功能未能确认；可见对 rtw_sdio_f0_read、printk 的调用。
// 名称：sdio_f0_read8
// 地址：0xb48d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 sdio_f0_read8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_9;

  local_9 = 0;
  iVar1 = rtw_sdio_f0_read(*(undefined4 *)(param_1 + 4),param_2,&local_9,1);
  if ((iVar1 == 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: Read f0 register(0x%x) FAIL!\n",&_LC0,&_LC0,"sdio_f0_read8",param_2);
  }
  return local_9;
}
