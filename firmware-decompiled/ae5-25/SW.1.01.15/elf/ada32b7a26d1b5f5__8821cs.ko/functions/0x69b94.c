// 功能：实现 rtw_ndev_uninit：清理、释放相关资源或注销对象；调用 printk、s、rtw_adapter_proc_deinit，使用字符串 "%s%sRTW: %s(%s) if%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ndev_uninit
// 地址：0x69b94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_uninit(int param_1)

{
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: %s(%s) if%d\n",&_LC0,&_LC0,"rtw_ndev_uninit",
           *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x46a4),
           *(byte *)(*(int *)(param_1 + 0x480) + 0x47dc) + 1);
  }
  rtw_adapter_proc_deinit(param_1);
  return;
}
