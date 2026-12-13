// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：nl80211_dump_wiphy_done
// 地址：0x18d10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_dump_wiphy_done(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x28));
  return 0;
}
