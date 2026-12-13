// 功能：功能未能确认；检查 param_1 与掩码 0x8000 按位与的结果是否为零。
// 名称：ieee80211_hdrlen
// 地址：0x12a48
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int ieee80211_hdrlen(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 & 0xc;
  if (uVar2 == 8) {
    if ((param_1 & 0x300) == 0x300) {
      iVar1 = 0x1e;
    }
    else {
      iVar1 = 0x18;
    }
    if ((param_1 & 0x8c) == 0x88) {
      if ((int)(param_1 << 0x10) < 0) {
        iVar1 = iVar1 + 6;
      }
      else {
        iVar1 = iVar1 + 2;
      }
      return iVar1;
    }
  }
  else {
    if (uVar2 == 0) {
      if ((param_1 & 0x8000) == 0) {
        iVar1 = 0x18;
      }
      else {
        iVar1 = 0x1c;
      }
      return iVar1;
    }
    if (uVar2 == 4) {
      if ((param_1 & 0xe0) == 0xc0) {
        iVar1 = 10;
      }
      else {
        iVar1 = 0x10;
      }
      return iVar1;
    }
    iVar1 = 0x18;
  }
  return iVar1;
}
