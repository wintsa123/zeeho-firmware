// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f410，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e0d4
// 地址：0x2e0d4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002e0d4(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  ushort *local_58;
  byte *local_54;
  byte *local_40;
  ushort *local_3c;
  byte *local_38;
  byte *local_34;

  uVar12 = *(uint *)(param_1 + 0x70);
  iVar19 = *(int *)(param_1 + 0x1c4);
  local_3c = (ushort *)*param_4;
  iVar13 = *(int *)(iVar19 + 0x10);
  local_34 = *(byte **)(*param_2 + param_3 * 4);
  iVar14 = *(int *)(iVar19 + 0x14);
  local_40 = *(byte **)(param_2[2] + param_3 * 4);
  uVar10 = *(uint *)(&DAT_0004f410 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  iVar15 = *(int *)(iVar19 + 0x18);
  iVar19 = *(int *)(iVar19 + 0x1c);
  iVar24 = *(int *)(param_1 + 0x144);
  local_38 = *(byte **)(param_2[1] + param_3 * 4);
  uVar8 = uVar12 >> 1;
  if (uVar8 != 0) {
    pbVar22 = local_40;
    pbVar18 = local_34;
    local_54 = local_38;
    puVar6 = local_3c;
    do {
      local_58 = puVar6 + 2;
      uVar21 = uVar10 & 0xff;
      pbVar23 = pbVar22 + 1;
      uVar1 = uVar10 >> 8;
      uVar5 = uVar10 & 0xff;
      uVar11 = (uVar10 & 0xffff) >> 8;
      uVar20 = (uint)*pbVar18;
      iVar7 = *(int *)(iVar13 + (uint)*pbVar22 * 4) + iVar24;
      uVar17 = (uint)pbVar18[1];
      iVar16 = iVar24 + (*(int *)(iVar19 + (uint)*local_54 * 4) +
                         *(int *)(iVar15 + (uint)*pbVar22 * 4) >> 0x10);
      iVar9 = *(int *)(iVar14 + (uint)*local_54 * 4) + iVar24;
      bVar4 = *(byte *)(iVar7 + uVar17 + uVar11);
      bVar2 = *(byte *)(iVar16 + uVar17 + ((uVar1 & 0xff) >> 1));
      bVar3 = *(byte *)(uVar17 + iVar9 + uVar11);
      uVar10 = (uVar1 | uVar10 << 0x18) >> 8 | uVar1 << 0x18;
      *puVar6 = (*(byte *)(iVar16 + uVar20 + (uVar5 >> 1)) & 0xfc) << 3 |
                (*(byte *)(iVar7 + uVar20 + uVar21) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar9 + uVar20 + uVar21) >> 3);
      puVar6[1] = (bVar4 & 0xf8) << 8 | (ushort)(bVar3 >> 3) | (bVar2 & 0xfc) << 3;
      pbVar22 = pbVar23;
      pbVar18 = pbVar18 + 2;
      local_54 = local_54 + 1;
      puVar6 = local_58;
    } while (pbVar23 != local_40 + uVar8);
    local_38 = local_38 + uVar8;
    local_34 = local_34 + uVar8 * 2;
    local_3c = local_3c + uVar8 * 2;
    local_40 = local_40 + uVar8;
  }
  if ((int)(uVar12 << 0x1f) < 0) {
    iVar7 = iVar24 + (uint)*local_34 + (uVar10 & 0xff);
    *local_3c = (*(byte *)(iVar7 + *(int *)(iVar13 + (uint)*local_40 * 4)) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar7 + *(int *)(iVar14 + (uint)*local_38 * 4)) >> 3) |
                (*(byte *)(iVar24 + (uint)*local_34 +
                           (*(int *)(iVar19 + (uint)*local_38 * 4) +
                            *(int *)(iVar15 + (uint)*local_40 * 4) >> 0x10) + ((uVar10 & 0xff) >> 1)
                          ) & 0xfc) << 3;
  }
  return;
}
