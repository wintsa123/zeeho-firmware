// 功能：功能未能确认；可见对 mutex_lock、__cfg80211_leave 的调用。
// 名称：cfg80211_leave
// 地址：0x11528
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_leave(undefined4 param_1,int param_2)

{
  mutex_lock(param_2 + 0x20);
  __cfg80211_leave(param_1,param_2);
  mutex_unlock(param_2 + 0x20);
  return;
}
