// 功能：二维码掩码函数 Mask_mask6：对非功能模块按 ((i*j)%2+(i*j)%3)%2==0 取反，返回暗模块计数。
// 名称：FUN_001797ea
// 地址：0x1797ea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_001797ea(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int extraout_r1;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;

  iVar5 = 0;
  puVar4 = (undefined1 *)(param_3 + param_1);
  for (iVar6 = 0; iVar6 < param_1; iVar6 = iVar6 + 1) {
    pbVar3 = (byte *)(param_2 + -1);
    iVar7 = 0;
    puVar8 = puVar4 + -param_1;
    do {
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
      uVar2 = (uint)bVar1;
      if (-1 < (char)bVar1) {
        __aeabi_idivmod(iVar7,3);
        uVar2 = ((int)(char)bVar1 ^ ~(extraout_r1 + iVar7) & 1U) & 0xff;
      }
      puVar9 = puVar8 + 1;
      *puVar8 = (char)uVar2;
      iVar7 = iVar7 + iVar6;
      iVar5 = iVar5 + (uVar2 & 1);
      puVar8 = puVar9;
    } while (puVar9 != puVar4);
    param_2 = param_2 + param_1;
    puVar4 = puVar4 + -param_1 + param_1 * 2;
  }
  return iVar5;
}
