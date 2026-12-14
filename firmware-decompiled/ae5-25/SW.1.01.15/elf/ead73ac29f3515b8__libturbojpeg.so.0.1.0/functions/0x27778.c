// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004f030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027778
// 地址：0x27778
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00027778(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  uint *local_4c;
  uint local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;

  iVar16 = *(int *)(param_1 + 0x144);
  local_48 = *(uint *)(param_1 + 0x70);
  uVar15 = *(uint *)(&DAT_0004f030 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  if (0 < param_5) {
    param_3 = param_3 * 4;
    local_44 = param_4;
    local_40 = (undefined4 *)(param_2[2] + param_3);
    local_3c = (undefined4 *)(param_2[1] + param_3);
    local_38 = (undefined4 *)(*param_2 + param_3);
    do {
      puVar9 = local_44 + 1;
      puVar14 = (uint *)*local_44;
      pbVar11 = (byte *)*local_38;
      pbVar12 = (byte *)*local_3c;
      pbVar5 = (byte *)*local_40;
      local_58 = pbVar11;
      local_54 = pbVar12;
      local_50 = pbVar5;
      local_4c = puVar14;
      if (((uint)puVar14 & 3) != 0) {
        local_54 = pbVar12 + 1;
        local_58 = pbVar11 + 1;
        iVar6 = iVar16 + (uVar15 & 0xff);
        local_48 = local_48 - 1;
        local_50 = pbVar5 + 1;
        local_4c = (uint *)((int)puVar14 + 2);
        *(ushort *)puVar14 =
             (*(byte *)(((uVar15 & 0xff) >> 1) + iVar16 + (uint)*pbVar12) & 0xfc) << 3 |
             (*(byte *)(iVar6 + (uint)*pbVar11) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar6 + (uint)*pbVar5) >> 3);
      }
      uVar7 = local_48 >> 1;
      if (uVar7 != 0) {
        iVar6 = uVar7 * 2;
        pbVar10 = local_50 + 2;
        pbVar12 = pbVar10 + iVar6;
        puVar14 = local_4c;
        pbVar5 = local_58;
        pbVar11 = local_54;
        do {
          uVar1 = uVar15 >> 8;
          uVar4 = uVar15 & 0xff;
          iVar8 = ((uVar15 & 0xffff) >> 8) + iVar16;
          pbVar2 = pbVar10 + -1;
          iVar13 = iVar16 + (uVar15 & 0xff);
          uVar15 = (uVar1 | uVar15 << 0x18) >> 8 | uVar1 << 0x18;
          pbVar3 = pbVar10 + -2;
          pbVar10 = pbVar10 + 2;
          *puVar14 = (*(byte *)((uVar4 >> 1) + iVar16 + (uint)*pbVar11) & 0xfc) << 3 |
                     (*(byte *)(iVar13 + (uint)*pbVar5) & 0xf8) << 8 |
                     (uint)(*(byte *)(iVar13 + (uint)*pbVar3) >> 3) |
                     ((*(byte *)(((uVar1 & 0xff) >> 1) + iVar16 + (uint)pbVar11[1]) & 0xfc) << 3 |
                     (*(byte *)(iVar8 + (uint)pbVar5[1]) & 0xf8) << 8 |
                     (uint)(*(byte *)(iVar8 + (uint)*pbVar2) >> 3)) << 0x10;
          puVar14 = puVar14 + 1;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (pbVar12 != pbVar10);
        local_58 = local_58 + iVar6;
        local_54 = local_54 + iVar6;
        local_50 = local_50 + iVar6;
        local_4c = local_4c + uVar7;
      }
      if ((int)(local_48 << 0x1f) < 0) {
        iVar6 = iVar16 + (uVar15 & 0xff);
        *(ushort *)local_4c =
             (*(byte *)(((uVar15 & 0xff) >> 1) + iVar16 + (uint)*local_54) & 0xfc) << 3 |
             (*(byte *)(iVar6 + (uint)*local_58) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar6 + (uint)*local_50) >> 3);
      }
      local_44 = puVar9;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
    } while (puVar9 != param_4 + param_5);
  }
  return;
}
