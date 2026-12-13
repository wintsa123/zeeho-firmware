// 功能：功能未能确认。
// 名称：ieee80211_get_mesh_hdrlen
// 地址：0x11c5c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_get_mesh_hdrlen(byte *param_1)

{
  undefined4 uVar1;

  if ((*param_1 & 3) == 1) {
    return 0xc;
  }
  if ((*param_1 & 3) == 2) {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
