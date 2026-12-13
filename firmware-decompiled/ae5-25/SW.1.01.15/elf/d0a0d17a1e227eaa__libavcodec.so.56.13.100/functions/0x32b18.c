// 功能：功能未能确认；可见调用方 avcodec_dct_init。
// 名称：FUN_00032b18
// 地址：0x32b18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00032b18(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = _FUN_00032b68;
  if (*(int *)(param_2 + 0x31c) == 10) {
    *param_1 = *(undefined4 *)(_FUN_00032b68 + 0x32b24 + FUN_00032b68);
    param_1[1] = *(undefined4 *)(&UNK_000334e4 + iVar1);
    return;
  }
  if (*(int *)(param_2 + 0x310) == 1) {
    *param_1 = *(undefined4 *)(&UNK_0003351c + _FUN_00032b68);
    param_1[1] = *(undefined4 *)(iVar1 + 0x33938);
    return;
  }
  if (*(int *)(param_2 + 0x310) == 6) {
    *param_1 = *(undefined4 *)(_FUN_00032b68 + 0x33834);
    param_1[1] = *(undefined4 *)(iVar1 + 0x337b0);
    return;
  }
  *param_1 = *(undefined4 *)(_FUN_00032b68 + 0x33a9c);
  param_1[1] = *(undefined4 *)(iVar1 + 0x33168);
  return;
}
