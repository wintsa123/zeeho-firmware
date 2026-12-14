// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xfffffe00、0x1ff。
// 名称：FUN_00175d44
// 地址：0x175d44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00175d44(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  ushort *local_84;
  ushort *local_80;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_6c;
  ushort *local_64;
  ushort *local_60;
  ushort *local_5c;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;

  param_3 = param_3 >> 1;
  local_64 = (ushort *)(param_3 * 0xe + param_1);
  iVar8 = (int)param_4 >> 1;
  param_4 = param_4 & 0xfffffffe;
  local_50 = (ushort *)(param_2 + iVar8 * -4);
  local_70 = local_64 + -param_3;
  local_5c = (ushort *)((int)local_50 + param_4);
  local_74 = local_70 + -param_3;
  puVar13 = (ushort *)(param_2 + -2);
  local_60 = local_5c + iVar8 * 9;
  local_78 = local_74 + -param_3;
  local_7c = local_78 + -param_3;
  local_6c = (ushort *)(param_1 + -2);
  local_54 = (ushort *)((int)local_60 + param_4);
  local_84 = local_7c + -param_3 + -param_3;
  local_80 = local_7c + -param_3;
  local_58 = (ushort *)((int)local_54 + param_4);
  do {
    while( true ) {
      puVar13 = puVar13 + 1;
      uVar15 = (uint)*puVar13;
      uVar1 = *local_5c;
      uVar9 = (uint)puVar13[iVar8 * 3];
      uVar4 = (uint)puVar13[iVar8 * 4];
      uVar10 = (uint)puVar13[iVar8 * 2];
      uVar14 = (uint)*(ushort *)((int)puVar13 + param_4);
      uVar11 = (uint)puVar13[iVar8 * 6];
      uVar5 = (uint)puVar13[iVar8 * 5];
      uVar6 = (int)((uVar15 + uVar14) * 0x14 + (uVar1 + uVar10) * -5 + *local_50 + uVar9 + 0x10) >>
              5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = -uVar6;
      }
      uVar12 = (uint)puVar13[iVar8 * 7];
      if (bVar16) {
        uVar6 = (int)uVar6 >> 0x1f & 0x1ff;
      }
      uVar7 = (uint)*local_60;
      uVar2 = *local_54;
      uVar3 = *local_58;
      local_6c = local_6c + 1;
      *local_6c = (ushort)(uVar6 + *local_6c + 1 >> 1);
      uVar6 = (int)(uVar1 + uVar4 + (uVar14 + uVar10) * 0x14 + (uVar15 + uVar9) * -5 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = -uVar6;
      }
      if (bVar16) {
        uVar6 = (int)uVar6 >> 0x1f & 0x1ff;
      }
      *local_84 = (ushort)(*local_84 + 1 + uVar6 >> 1);
      uVar6 = (int)(uVar15 + uVar5 + (uVar10 + uVar9) * 0x14 + (uVar14 + uVar4) * -5 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = -uVar6;
      }
      if (bVar16) {
        uVar6 = (int)uVar6 >> 0x1f & 0x1ff;
      }
      *local_80 = (ushort)(*local_80 + 1 + uVar6 >> 1);
      uVar6 = (int)(uVar14 + uVar11 + (uVar9 + uVar4) * 0x14 + (uVar10 + uVar5) * -5 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = -uVar6;
      }
      if (bVar16) {
        uVar6 = (int)uVar6 >> 0x1f & 0x1ff;
      }
      *local_7c = (ushort)(*local_7c + 1 + uVar6 >> 1);
      uVar6 = (int)(uVar10 + uVar12 + (uVar4 + uVar5) * 0x14 + (uVar9 + uVar11) * -5 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      if (bVar16) {
        uVar6 = uVar6 & 0x1ff;
      }
      *local_78 = (ushort)(*local_78 + 1 + uVar6 >> 1);
      uVar6 = (int)(uVar9 + uVar7 + (uVar5 + uVar11) * 0x14 + (uVar4 + uVar12) * -5 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = -uVar6;
      }
      if (bVar16) {
        uVar6 = (int)uVar6 >> 0x1f & 0x1ff;
      }
      *local_74 = (ushort)(*local_74 + 1 + uVar6 >> 1);
      uVar6 = (int)((uVar11 + uVar12) * 0x14 + (uVar5 + uVar7) * -5 + uVar4 + uVar2 + 0x10) >> 5;
      bVar16 = (uVar6 & 0xfffffe00) != 0;
      if (bVar16) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      if (bVar16) {
        uVar6 = uVar6 & 0x1ff;
      }
      *local_70 = (ushort)(uVar6 + *local_70 + 1 >> 1);
      uVar6 = (int)((uVar12 + uVar7) * 0x14 + (uVar11 + uVar2) * -5 + uVar5 + uVar3 + 0x10) >> 5;
      if ((uVar6 & 0xfffffe00) != 0) break;
      *local_64 = (ushort)(*local_64 + 1 + uVar6 >> 1);
      local_84 = local_84 + 1;
      local_80 = local_80 + 1;
      local_7c = local_7c + 1;
      local_78 = local_78 + 1;
      local_74 = local_74 + 1;
      local_70 = local_70 + 1;
      local_64 = local_64 + 1;
      local_60 = local_60 + 1;
      local_5c = local_5c + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      if ((ushort *)(param_2 + 0xe) == puVar13) {
        return;
      }
    }
    *local_64 = (ushort)(*local_64 + 1 + ((int)-uVar6 >> 0x1f & 0x1ffU) >> 1);
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while ((ushort *)(param_2 + 0xe) != puVar13);
  return;
}
