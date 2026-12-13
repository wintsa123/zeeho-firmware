// 功能：显示 bMaxPower。
// 名称：show_bMaxPower
// 地址：0xc05c6d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_bMaxPower(int param_1,undefined4 param_2,char *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x154) != 0) {
    sprintf(param_3,"%3dmA\n",(uint)*(byte *)(*(int *)(param_1 + 0x154) + 8) << 1);
    return 6;
  }
  iVar3 = 0;
  if (*(byte *)(param_1 + 0x149) != 0) {
    iVar3 = *(int *)(param_1 + 0x150);
    iVar4 = (uint)*(byte *)(param_1 + 0x149) * 0x158 + iVar3;
    uVar2 = 0;
    do {
      pbVar1 = (byte *)(iVar3 + 8);
      iVar3 = iVar3 + 0x158;
      if (uVar2 < *pbVar1) {
        uVar2 = (ushort)*pbVar1;
      }
    } while (iVar4 != iVar3);
    iVar3 = (int)(short)uVar2 << 1;
  }
  sprintf(param_3,"%3dmA\n",iVar3);
  return 6;
}
