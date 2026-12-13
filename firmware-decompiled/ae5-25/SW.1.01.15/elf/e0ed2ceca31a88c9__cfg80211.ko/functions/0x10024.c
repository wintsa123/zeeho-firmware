// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：cfg80211_rfkill_poll
// 地址：0x10024
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_rfkill_poll(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xd0))(param_2 + 0x50);
  return;
}
