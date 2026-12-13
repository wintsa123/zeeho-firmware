// 功能：功能未能确认；可见对 ieee80211_hdrlen 的调用。
// 名称：ieee80211_get_hdrlen_from_skb
// 地址：0x12a98
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint ieee80211_get_hdrlen_from_skb(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 < 10) {
    return 0;
  }
  uVar1 = ieee80211_hdrlen(**(undefined2 **)(param_1 + 0xa8));
  if (uVar2 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
