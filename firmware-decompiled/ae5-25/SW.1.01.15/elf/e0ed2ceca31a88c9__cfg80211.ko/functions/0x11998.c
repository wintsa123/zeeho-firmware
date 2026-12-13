// 功能：功能未能确认；检查条件 param_3 < 8。
// 名称：ieee80211_radiotap_iterator_init
// 地址：0x11998
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
ieee80211_radiotap_iterator_init(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;

  if (param_3 < 8) {
    return 0xffffffea;
  }
  if ((*param_2 == '\0') && ((int)(uint)*(ushort *)(param_2 + 2) <= (int)param_3)) {
    *param_1 = param_2;
    piVar2 = (int *)(param_2 + 8);
    pcVar1 = (char *)(uint)*(ushort *)(param_2 + 2);
    param_1[0xb] = 0;
    param_1[10] = pcVar1;
    iVar3 = *(int *)(param_2 + 4);
    param_1[1] = param_4;
    param_1[0xd] = 0;
    param_1[0xc] = iVar3;
    param_1[2] = &_LANCHOR0;
    param_1[3] = piVar2;
    param_1[5] = piVar2;
    param_1[9] = 1;
    if (-1 < iVar3) {
LAB_000119d4:
      param_1[6] = piVar2;
      return 0;
    }
    if ((char *)0xb < pcVar1) {
      do {
        iVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        param_1[3] = piVar2;
        if (-1 < iVar3) goto LAB_000119d4;
      } while ((char *)((int)piVar2 + (4 - (int)param_2)) <= pcVar1);
    }
  }
  return 0xffffffea;
}
