// 功能：功能未能确认；可见对 rtnl_lock、___cfg80211_scan_done 的调用。
// 名称：__cfg80211_scan_done
// 地址：0x16e84
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_scan_done(int param_1)

{
  rtnl_lock();
  ___cfg80211_scan_done(param_1 + -0x9c,1);
  rtnl_unlock();
  return;
}
