// 功能：实现 cfg80211_mlme_unreg_wk：清理、释放相关资源或注销对象；调用 rtnl_lock、FUN_00027c38、rtnl_unlock，读写参数对象字段。
// 名称：cfg80211_mlme_unreg_wk
// 地址：0x28254
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_mlme_unreg_wk(int param_1)

{
  rtnl_lock();
  FUN_00027c38(param_1 + -0x60);
  rtnl_unlock();
  return;
}
