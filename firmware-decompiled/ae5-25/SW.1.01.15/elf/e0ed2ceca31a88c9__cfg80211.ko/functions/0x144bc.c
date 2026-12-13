// 功能：读取 wiphy_regdom。
// 名称：get_wiphy_regdom
// 地址：0x144bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 get_wiphy_regdom(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}
