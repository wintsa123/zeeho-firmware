// 功能：实现 cfg80211_rtw_disconnect：清理、释放相关资源或注销对象；调用 printk、s、rtw_set_to_roam、FUN_0007aa00，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_disconnect
// 地址：0x7aa88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_disconnect(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) - Start to Disconnect\n",&_LC1,&_LC1,"cfg80211_rtw_disconnect",param_2);
  }
  rtw_set_to_roam(uVar1,0);
  FUN_0007aa00(param_1,param_2);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) return 0\n",&_LC1,&_LC1,"cfg80211_rtw_disconnect",param_2);
  }
  return 0;
}
