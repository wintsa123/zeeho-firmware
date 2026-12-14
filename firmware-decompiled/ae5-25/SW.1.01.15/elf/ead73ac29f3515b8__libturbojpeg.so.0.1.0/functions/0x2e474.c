// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f410，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e474
// 地址：0x2e474
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002e474(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  ushort *local_68;
  ushort *local_64;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  ushort *local_38;
  ushort *local_34;

  iVar21 = *(int *)(param_1 + 0x1c4);
  uVar11 = *(uint *)(param_1 + 0x70);
  uVar26 = *(uint *)(&DAT_0004f410 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  local_44 = *(byte **)(*param_2 + param_3 * 8 + 4);
  uVar12 = *(uint *)(&DAT_0004f410 + (*(uint *)(param_1 + 0x8c) + 1 & 3) * 4);
  iVar18 = *(int *)(iVar21 + 0x10);
  iVar9 = *(int *)(param_1 + 0x144);
  iVar19 = *(int *)(iVar21 + 0x14);
  local_3c = *(byte **)(*param_2 + param_3 * 8);
  iVar20 = *(int *)(iVar21 + 0x18);
  local_38 = (ushort *)*param_4;
  iVar21 = *(int *)(iVar21 + 0x1c);
  local_48 = *(byte **)(param_2[1] + param_3 * 4);
  local_40 = *(byte **)(param_2[2] + param_3 * 4);
  local_34 = (ushort *)param_4[1];
  uVar15 = uVar11 >> 1;
  if (uVar15 != 0) {
    local_70 = local_48;
    local_6c = local_40;
    pbVar5 = local_3c;
    pbVar6 = local_44;
    puVar7 = local_38;
    puVar8 = local_34;
    do {
      local_64 = puVar8 + 2;
      local_68 = puVar7 + 2;
      local_74 = pbVar6 + 2;
      local_78 = pbVar5 + 2;
      pbVar16 = local_70 + 1;
      uVar24 = (uint)pbVar5[1];
      iVar17 = iVar9 + (*(int *)(iVar21 + (uint)*local_70 * 4) +
                        *(int *)(iVar20 + (uint)*local_6c * 4) >> 0x10);
      uVar22 = (uint)*pbVar5;
      iVar14 = *(int *)(iVar18 + (uint)*local_6c * 4) + iVar9;
      iVar10 = *(int *)(iVar19 + (uint)*local_70 * 4) + iVar9;
      bVar2 = *(byte *)(iVar17 + uVar24 + ((uVar12 & 0xff) >> 1));
      bVar3 = *(byte *)(iVar14 + uVar24 + (uVar12 & 0xff));
      bVar4 = *(byte *)(uVar24 + iVar10 + (uVar12 & 0xff));
      uVar24 = uVar12 >> 8;
      uVar13 = (uVar12 & 0xffff) >> 8;
      uVar1 = uVar26 >> 8;
      *puVar7 = (*(byte *)(iVar17 + uVar22 + ((uVar26 & 0xff) >> 1)) & 0xfc) << 3 |
                (*(byte *)(iVar14 + uVar22 + (uVar26 & 0xff)) & 0xf8) << 8 |
                (ushort)(*(byte *)(uVar22 + iVar10 + (uVar26 & 0xff)) >> 3);
      puVar7[1] = (bVar2 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (ushort)(bVar4 >> 3);
      uVar22 = (uVar26 & 0xffff) >> 8;
      uVar25 = (uint)pbVar6[1];
      uVar23 = (uint)*pbVar6;
      bVar3 = *(byte *)(iVar14 + uVar25 + uVar13);
      bVar4 = *(byte *)(iVar17 + uVar25 + ((uVar24 & 0xff) >> 1));
      bVar2 = *(byte *)(uVar25 + iVar10 + uVar13);
      *puVar8 = (*(byte *)(iVar14 + uVar23 + uVar22) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar10 + uVar23 + uVar22) >> 3) |
                (*(byte *)(iVar17 + uVar23 + ((uVar1 & 0xff) >> 1)) & 0xfc) << 3;
      uVar12 = (uVar24 | uVar12 << 0x18) >> 8 | uVar24 << 0x18;
      puVar8[1] = (bVar3 & 0xf8) << 8 | (ushort)(bVar2 >> 3) | (bVar4 & 0xfc) << 3;
      uVar26 = (uVar1 | uVar26 << 0x18) >> 8 | uVar1 << 0x18;
      local_70 = pbVar16;
      local_6c = local_6c + 1;
      pbVar5 = local_78;
      pbVar6 = local_74;
      puVar7 = local_68;
      puVar8 = local_64;
    } while (pbVar16 != local_48 + uVar15);
    local_40 = local_40 + uVar15;
    local_3c = local_3c + uVar15 * 2;
    local_44 = local_44 + uVar15 * 2;
    local_38 = local_38 + uVar15 * 2;
    local_34 = local_34 + uVar15 * 2;
    local_48 = local_48 + uVar15;
  }
  if ((int)(uVar11 << 0x1f) < 0) {
    uVar11 = (uint)*local_3c;
    iVar20 = iVar9 + (*(int *)(iVar20 + (uint)*local_40 * 4) +
                      *(int *)(iVar21 + (uint)*local_48 * 4) >> 0x10);
    iVar18 = *(int *)(iVar18 + (uint)*local_40 * 4) + iVar9;
    iVar9 = *(int *)(iVar19 + (uint)*local_48 * 4) + iVar9;
    *local_38 = (*(byte *)(iVar18 + uVar11 + (uVar26 & 0xff)) & 0xf8) << 8 |
                (ushort)(*(byte *)(uVar11 + iVar9 + (uVar26 & 0xff)) >> 3) |
                (*(byte *)(iVar20 + uVar11 + ((uVar26 & 0xff) >> 1)) & 0xfc) << 3;
    uVar26 = (uint)*local_44;
    *local_34 = (*(byte *)(iVar18 + uVar26 + (uVar12 & 0xff)) & 0xf8) << 8 |
                (ushort)(*(byte *)(iVar9 + uVar26 + (uVar12 & 0xff)) >> 3) |
                (*(byte *)(iVar20 + uVar26 + ((uVar12 & 0xff) >> 1)) & 0xfc) << 3;
  }
  return;
}
