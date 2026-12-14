// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xfffffe00、0x1ff。
// 名称：FUN_001753b4
// 地址：0x1753b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001753b4(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  bool bVar17;
  ushort *local_80;
  ushort *local_7c;
  undefined2 *local_78;
  ushort *local_74;
  undefined2 *local_70;
  undefined2 *local_6c;
  undefined2 *local_68;
  undefined2 *local_64;
  undefined2 *local_60;
  undefined2 *local_5c;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;

  param_3 = param_3 >> 1;
  local_78 = (undefined2 *)(param_3 * 0xe + param_1);
  iVar10 = (int)param_4 >> 1;
  param_4 = param_4 & 0xfffffffe;
  local_50 = (ushort *)(param_2 + iVar10 * -4);
  local_5c = local_78 + -param_3;
  local_7c = (ushort *)((int)local_50 + param_4);
  local_60 = local_5c + -param_3;
  local_80 = local_7c + iVar10 * 9;
  local_64 = local_60 + -param_3;
  puVar15 = (ushort *)(param_2 + -2);
  local_68 = local_64 + -param_3;
  local_74 = (ushort *)(param_1 + -2);
  local_54 = (ushort *)((int)local_80 + param_4);
  local_70 = local_68 + -param_3 + -param_3;
  local_6c = local_68 + -param_3;
  local_58 = (ushort *)((int)local_54 + param_4);
  do {
    puVar15 = puVar15 + 1;
    uVar16 = (uint)*puVar15;
    uVar1 = *local_7c;
    uVar12 = (uint)puVar15[iVar10 * 3];
    uVar11 = (uint)puVar15[iVar10 * 4];
    uVar13 = (uint)puVar15[iVar10 * 2];
    uVar14 = (uint)*(ushort *)((int)puVar15 + param_4);
    uVar4 = (uint)puVar15[iVar10 * 5];
    uVar8 = (int)((uVar16 + uVar14) * 0x14 + (uVar1 + uVar13) * -5 + *local_50 + uVar12 + 0x10) >> 5
    ;
    uVar5 = (uint)puVar15[iVar10 * 6];
    uVar7 = (ushort)uVar8;
    if ((uVar8 & 0xfffffe00) != 0) {
      uVar7 = (ushort)((int)-uVar8 >> 0x1f) & 0x1ff;
    }
    uVar6 = (uint)puVar15[iVar10 * 7];
    uVar9 = (uint)*local_80;
    uVar2 = *local_54;
    uVar3 = *local_58;
    local_74 = local_74 + 1;
    *local_74 = uVar7;
    uVar8 = (int)(uVar1 + uVar11 + (uVar14 + uVar13) * 0x14 + (uVar16 + uVar12) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xfffffe00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
    }
    *local_70 = (short)uVar8;
    uVar8 = (int)(uVar16 + uVar4 + (uVar13 + uVar12) * 0x14 + (uVar14 + uVar11) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xfffffe00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
    }
    *local_6c = (short)uVar8;
    uVar8 = (int)(uVar14 + uVar5 + (uVar12 + uVar11) * 0x14 + (uVar13 + uVar4) * -5 + 0x10) >> 5;
    if ((uVar8 & 0xfffffe00) != 0) {
      uVar8 = (int)-uVar8 >> 0x1f & 0x1ff;
    }
    *local_68 = (short)uVar8;
    uVar8 = (int)(uVar13 + uVar6 + (uVar11 + uVar4) * 0x14 + (uVar12 + uVar5) * -5 + 0x10) >> 5;
    bVar17 = (uVar8 & 0xfffffe00) != 0;
    if (bVar17) {
      uVar8 = -uVar8;
    }
    if (bVar17) {
      uVar8 = (int)uVar8 >> 0x1f & 0x1ff;
    }
    *local_64 = (short)uVar8;
    uVar8 = (int)(uVar12 + uVar9 + (uVar5 + uVar4) * 0x14 + (uVar11 + uVar6) * -5 + 0x10) >> 5;
    bVar17 = (uVar8 & 0xfffffe00) != 0;
    if (bVar17) {
      uVar8 = -uVar8;
    }
    if (bVar17) {
      uVar8 = (int)uVar8 >> 0x1f & 0x1ff;
    }
    *local_60 = (short)uVar8;
    uVar8 = (int)((uVar6 + uVar5) * 0x14 + (uVar4 + uVar9) * -5 + uVar11 + uVar2 + 0x10) >> 5;
    bVar17 = (uVar8 & 0xfffffe00) != 0;
    if (bVar17) {
      uVar8 = -uVar8;
    }
    if (bVar17) {
      uVar8 = (int)uVar8 >> 0x1f & 0x1ff;
    }
    *local_5c = (short)uVar8;
    uVar4 = (int)((uVar6 + uVar9) * 0x14 + (uVar5 + uVar2) * -5 + uVar4 + uVar3 + 0x10) >> 5;
    if ((uVar4 & 0xfffffe00) != 0) {
      uVar4 = (int)-uVar4 >> 0x1f & 0x1ff;
    }
    *local_78 = (short)uVar4;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while ((ushort *)(param_2 + 0xe) != puVar15);
  return;
}
