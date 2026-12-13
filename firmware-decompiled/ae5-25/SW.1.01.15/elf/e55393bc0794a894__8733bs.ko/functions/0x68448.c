// 功能：功能未能确认；可见对 printk、rtw_adapter_proc_deinit 的调用。
// 名称：rtw_ndev_uninit
// 地址：0x68448
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_uninit(int param_1)

{
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: %s(%s) if%d\n",&_LC0,&_LC0,"rtw_ndev_uninit",
           *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x463c),
           *(byte *)(*(int *)(param_1 + 0x480) + 0x4774) + 1);
  }
  rtw_adapter_proc_deinit(param_1);
  return;
}
