// 功能：功能未能确认。
// 名称：wiphy_namespace
// 地址：0x11898
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined * wiphy_namespace(void)

{
  return &init_net;
}
