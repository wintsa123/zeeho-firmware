// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：nl80211_crit_protocol_start
// 地址：0x18284
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_crit_protocol_start(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;

  piVar2 = *(int **)(param_2 + 0x18);
  pcVar3 = *(code **)(*piVar2 + 0x14c);
  if (pcVar3 == (code *)0x0) {
    return -0x5f;
  }
  if (*(int *)(*piVar2 + 0x150) == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2c25);
    return -0x16;
  }
  if (piVar2[0x44] != 0) {
    return -0x10;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x2cc);
  if (((iVar1 != 0) && (3 < *(ushort *)(iVar1 + 4))) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x2d0), iVar1 == 0)) {
    return -0x16;
  }
  if (5000 < *(ushort *)(iVar1 + 4)) {
    return -0x22;
  }
  iVar1 = (*pcVar3)(piVar2 + 0x50,*(undefined4 *)(param_2 + 0x1c));
  if (iVar1 == 0) {
    piVar2[0x44] = *(int *)(param_2 + 4);
  }
  return iVar1;
}
