// 功能：功能未能确认；可见对 rtw_sdio_read_cmd52、printk 的调用。
// 名称：_halmac_sdio_cmd52_read
// 地址：0xb73e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 _halmac_sdio_cmd52_read(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_9 [5];

  iVar1 = rtw_sdio_read_cmd52(param_1,param_2,local_9,1);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      local_9[0] = 0xff;
    }
    else {
      printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_cmd52_read");
      local_9[0] = 0xff;
    }
  }
  return local_9[0];
}
