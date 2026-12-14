// 功能：实现 rtw_ips_dev_unload：清理、释放相关资源或注销对象；调用 printk、rtw_hal_set_hwreg、rtw_intf_stop、ATOMIC_READ、rtw_hal_deinit，使用字符串 "%s%sRTW: ====> %s... "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ips_dev_unload
// 地址：0x6bf40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ips_dev_unload(int param_1)

{
  int iVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ====> %s...\n",&_LC0,&_LC0,"rtw_ips_dev_unload");
  }
  rtw_hal_set_hwreg(param_1,0x33,0);
  rtw_intf_stop(param_1);
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 != 1) {
    rtw_hal_deinit(param_1);
  }
  return;
}
