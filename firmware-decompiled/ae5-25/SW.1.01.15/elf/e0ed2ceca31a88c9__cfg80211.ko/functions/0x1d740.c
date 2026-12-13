// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：FUN_0001d740
// 地址：0x1d740
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d740(int param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x35c) == 0) {
      __memzero(param_2,6);
      __memzero(param_3,6);
      *(undefined1 *)param_2 = 2;
      *(undefined1 *)param_3 = 3;
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x35c) != 0) {
    *param_2 = *(int *)(iVar2 + 4);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar2 + 8);
    iVar2 = *(int *)(param_1 + 0x35c);
    *param_3 = *(int *)(iVar2 + 4);
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar2 + 8);
    if ((*param_3 << 0x1f < 0) && (-1 < *param_2 << 0x1f)) {
      pbVar3 = (byte *)((int)param_2 + -1);
      pbVar1 = (byte *)((int)param_3 + -1);
      do {
        pbVar3 = pbVar3 + 1;
        pbVar1 = pbVar1 + 1;
        *pbVar3 = *pbVar3 & *pbVar1;
      } while (pbVar3 != (byte *)((int)param_2 + 5));
      return 0;
    }
  }
  return 0xffffffea;
}
