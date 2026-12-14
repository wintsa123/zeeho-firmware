// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c4、0x144。
// 名称：FUN_0002df84
// 地址：0x2df84
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002df84(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar21;
  byte *pbVar20;
  byte *local_3c;
  byte *local_38;
  ushort *local_34;

  iVar11 = *(int *)(param_1 + 0x1c4);
  iVar6 = *(int *)(iVar11 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x70);
  local_3c = *(byte **)(param_2[1] + param_3 * 4);
  iVar7 = *(int *)(iVar11 + 0x14);
  local_34 = (ushort *)*param_4;
  iVar15 = *(int *)(iVar11 + 0x1c);
  iVar11 = *(int *)(iVar11 + 0x18);
  local_38 = *(byte **)(*param_2 + param_3 * 4);
  pbVar19 = *(byte **)(param_2[2] + param_3 * 4);
  uVar9 = uVar13 >> 1;
  iVar18 = *(int *)(param_1 + 0x144);
  if (uVar9 != 0) {
    pbVar16 = local_3c;
    pbVar21 = pbVar19;
    puVar4 = local_34;
    pbVar5 = local_38;
    do {
      pbVar20 = pbVar21 + 1;
      uVar14 = (uint)pbVar5[1];
      uVar17 = (uint)*pbVar5;
      iVar10 = *(int *)(iVar6 + (uint)*pbVar21 * 4) + iVar18;
      iVar8 = iVar18 + (*(int *)(iVar11 + (uint)*pbVar21 * 4) +
                        *(int *)(iVar15 + (uint)*pbVar16 * 4) >> 0x10);
      bVar1 = *(byte *)(iVar10 + uVar14);
      bVar2 = *(byte *)(iVar8 + uVar14);
      iVar12 = *(int *)(iVar7 + (uint)*pbVar16 * 4) + iVar18;
      bVar3 = *(byte *)(iVar12 + uVar14);
      *puVar4 = (*(byte *)(iVar8 + uVar17) & 0xfc) << 3 | (*(byte *)(iVar10 + uVar17) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar12 + uVar17) >> 3);
      puVar4[1] = (bVar2 & 0xfc) << 3 | (bVar1 & 0xf8) << 8 | (ushort)(bVar3 >> 3);
      pbVar16 = pbVar16 + 1;
      pbVar21 = pbVar20;
      puVar4 = puVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (pbVar20 != pbVar19 + uVar9);
    local_3c = local_3c + uVar9;
    local_38 = local_38 + uVar9 * 2;
    local_34 = local_34 + uVar9 * 2;
    pbVar19 = pbVar19 + uVar9;
  }
  if ((int)(uVar13 << 0x1f) < 0) {
    iVar18 = iVar18 + (uint)*local_38;
    *local_34 = (*(byte *)(iVar18 + *(int *)(iVar6 + (uint)*pbVar19 * 4)) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar18 + *(int *)(iVar7 + (uint)*local_3c * 4)) >> 3) |
                (*(byte *)(iVar18 + (*(int *)(iVar15 + (uint)*local_3c * 4) +
                                     *(int *)(iVar11 + (uint)*pbVar19 * 4) >> 0x10)) & 0xfc) << 3;
  }
  return;
}
