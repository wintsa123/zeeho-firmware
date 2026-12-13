// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ieee80211_get_num_supported_channels
// 地址：0x11ee4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int ieee80211_get_num_supported_channels(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xc4);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      iVar1 = iVar1 + *(int *)(*piVar2 + 0xc);
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_1 + 0xd0));
  return iVar1;
}
