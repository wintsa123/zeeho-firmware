// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c8、0x144。
// 名称：FUN_00026fe8
// 地址：0x26fe8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00026fe8(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *local_70;
  uint *local_6c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  uint *local_4c;
  uint local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;

  iVar8 = *(int *)(param_1 + 0x1c8);
  iVar14 = *(int *)(param_1 + 0x144);
  iVar13 = *(int *)(iVar8 + 8);
  iVar10 = *(int *)(iVar8 + 0xc);
  iVar15 = *(int *)(iVar8 + 0x14);
  iVar8 = *(int *)(iVar8 + 0x10);
  local_48 = *(uint *)(param_1 + 0x70);
  if (0 < param_5) {
    param_3 = param_3 * 4;
    local_44 = param_4;
    local_40 = (undefined4 *)(param_2[2] + param_3);
    local_3c = (undefined4 *)(param_2[1] + param_3);
    local_38 = (undefined4 *)(*param_2 + param_3);
    do {
      puVar5 = local_44 + 1;
      puVar11 = (uint *)*local_44;
      pbVar1 = (byte *)*local_38;
      pbVar9 = (byte *)*local_3c;
      pbVar6 = (byte *)*local_40;
      local_58 = pbVar1;
      local_54 = pbVar9;
      local_50 = pbVar6;
      local_4c = puVar11;
      if (((uint)puVar11 & 3) != 0) {
        local_50 = pbVar6 + 1;
        local_54 = pbVar9 + 1;
        local_48 = local_48 - 1;
        local_58 = pbVar1 + 1;
        iVar3 = (uint)*pbVar1 + iVar14;
        local_4c = (uint *)((int)puVar11 + 2);
        *(ushort *)puVar11 =
             (*(byte *)(iVar3 + (*(int *)(iVar15 + (uint)*pbVar9 * 4) +
                                 *(int *)(iVar8 + (uint)*pbVar6 * 4) >> 0x10)) & 0xfc) << 3 |
             (*(byte *)(iVar3 + *(int *)(iVar13 + (uint)*pbVar6 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar3 + *(int *)(iVar10 + (uint)*pbVar9 * 4)) >> 3);
      }
      uVar7 = local_48 >> 1;
      if (uVar7 != 0) {
        iVar3 = uVar7 * 2;
        local_6c = local_4c;
        pbVar9 = local_58 + 2;
        pbVar1 = local_54;
        pbVar6 = local_50;
        do {
          local_70 = pbVar6 + 2;
          pbVar2 = pbVar9 + 2;
          iVar4 = (uint)pbVar9[-1] + iVar14;
          iVar12 = (uint)pbVar9[-2] + iVar14;
          *local_6c = (*(byte *)(iVar12 + *(int *)(iVar13 + (uint)*pbVar6 * 4)) & 0xf8) << 8 |
                      (uint)(*(byte *)(iVar12 + *(int *)(iVar10 + (uint)*pbVar1 * 4)) >> 3) |
                      (*(byte *)(iVar12 + (*(int *)(iVar8 + (uint)*pbVar6 * 4) +
                                           *(int *)(iVar15 + (uint)*pbVar1 * 4) >> 0x10)) & 0xfc) <<
                      3 | ((*(byte *)(iVar4 + *(int *)(iVar13 + (uint)pbVar6[1] * 4)) & 0xf8) << 8 |
                           (uint)(*(byte *)(iVar4 + *(int *)(iVar10 + (uint)pbVar1[1] * 4)) >> 3) |
                          (*(byte *)(iVar4 + (*(int *)(iVar8 + (uint)pbVar6[1] * 4) +
                                              *(int *)(iVar15 + (uint)pbVar1[1] * 4) >> 0x10)) &
                          0xfc) << 3) << 0x10;
          pbVar9 = pbVar2;
          pbVar1 = pbVar1 + 2;
          local_6c = local_6c + 1;
          pbVar6 = local_70;
        } while (local_58 + 2 + iVar3 != pbVar2);
        local_58 = local_58 + iVar3;
        local_54 = local_54 + iVar3;
        local_50 = local_50 + iVar3;
        local_4c = local_4c + uVar7;
      }
      if ((int)(local_48 << 0x1f) < 0) {
        iVar3 = (uint)*local_58 + iVar14;
        *(ushort *)local_4c =
             (*(byte *)(iVar3 + (*(int *)(iVar15 + (uint)*local_54 * 4) +
                                 *(int *)(iVar8 + (uint)*local_50 * 4) >> 0x10)) & 0xfc) << 3 |
             (*(byte *)(iVar3 + *(int *)(iVar13 + (uint)*local_50 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar3 + *(int *)(iVar10 + (uint)*local_54 * 4)) >> 3);
      }
      local_44 = puVar5;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
    } while (puVar5 != param_4 + param_5);
  }
  return;
}
