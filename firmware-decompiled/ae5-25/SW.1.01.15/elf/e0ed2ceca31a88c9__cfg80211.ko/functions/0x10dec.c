// 功能：将调用转交给 put_device。
// 名称：wiphy_free
// 地址：0x10dec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_free(int param_1)

{
  put_device(param_1 + 0xd8);
  return;
}
