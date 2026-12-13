// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0x2d 处的操作。
// 名称：nl80211_start_p2p_device
// 地址：0x180e8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_start_p2p_device(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x1c);
  pcVar2 = *(code **)(*piVar4 + 0x138);
  if ((pcVar2 == (code *)0x0) || (*(int *)(iVar3 + 4) != 10)) {
    return -0x5f;
  }
  iVar1 = 0;
  if ((*(char *)(iVar3 + 0x2d) == '\0') &&
     (iVar1 = (*pcVar2)(piVar4 + 0x50,iVar3,0,pcVar2,param_4), iVar1 == 0)) {
    *(undefined1 *)(iVar3 + 0x2d) = 1;
    piVar4[0x11] = piVar4[0x11] + 1;
  }
  return iVar1;
}
