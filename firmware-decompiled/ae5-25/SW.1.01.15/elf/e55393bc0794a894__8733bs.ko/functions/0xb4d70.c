// 功能：功能未能确认；可见对 rtw_sdio_write_cmd52、printk 的调用。
// 名称：_halmac_sdio_cmd52_write
// 地址：0xb4d70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halmac_sdio_cmd52_write(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_3;
  iVar1 = rtw_sdio_write_cmd52(param_1,param_2,local_9,1);
  if ((iVar1 == 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_cmd52_write");
  }
  return;
}
