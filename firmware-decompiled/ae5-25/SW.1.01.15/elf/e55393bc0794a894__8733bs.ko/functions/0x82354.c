// 功能：实现 rtw_wiphy_unregister：清理、释放相关资源或注销对象；调用 printk、s、rtw_cfgvendor_detach、wiphy_unregister，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wiphy_unregister
// 地址：0x82354
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wiphy_unregister(int param_1)

{
  int iVar1;

  if (3 < rtw_drv_log_level) {
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_unregister",iVar1);
  }
  rtw_cfgvendor_detach(param_1);
  wiphy_unregister(param_1);
  return;
}
