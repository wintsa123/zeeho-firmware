// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00312e66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00312ca8
// 地址：0x312ca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00312ca8(int param_1,uint param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_58;
  undefined2 *local_54;
  ushort *local_50;
  undefined2 *local_4c;
  undefined2 *local_48;
  ushort *local_44;
  ushort *local_40;
  ushort *local_3c;

  param_2 = param_2 >> 1;
  piVar11 = param_3;
  do {
    while( true ) {
      sVar2 = *(short *)((int)piVar11 + 2);
      iVar7 = (int)sVar2;
      if ((piVar11[3] != 0 || (piVar11[1] != 0 || piVar11[2] != 0)) || iVar7 != 0) break;
      iVar7 = (((int)(short)*piVar11 + 1U & 0x1ffff) >> 1) * 0x10001;
      piVar11[2] = iVar7;
      piVar11[3] = iVar7;
      *piVar11 = iVar7;
      piVar11[1] = iVar7;
      piVar11 = piVar11 + 4;
      if (param_3 + 0x20 == piVar11) goto LAB_00312e66;
    }
    sVar3 = (short)piVar11[1];
    sVar4 = *(short *)((int)piVar11 + 6);
    local_58 = sVar3 * 0xa73d + (short)*piVar11 * 0x7fff + 0x8000;
    iVar13 = local_58 + sVar3 * -0x61f7;
    iVar8 = iVar7 * 0x9683 + sVar4 * -0x2351;
    local_54 = (undefined2 *)(iVar13 + sVar3 * -0x8a8c);
    iVar12 = (int)local_54 + sVar3 * -0x61f7;
    iVar6 = iVar7 * 0xb18b + sVar4 * 0x9683;
    iVar7 = sVar2 * 0x6492 + sVar4 * -0xb18b;
    iVar9 = sVar2 * 0x2351 + sVar4 * -0x6492;
    if (piVar11[2] != 0 || piVar11[3] != 0) {
      iVar18 = (int)(short)piVar11[3];
      sVar2 = *(short *)((int)piVar11 + 10);
      iVar17 = (short)piVar11[2] * 0x7fff + (short)piVar11[3] * 0x4546;
      sVar3 = *(short *)((int)piVar11 + 0xe);
      local_58 = local_58 + iVar17;
      iVar7 = sVar3 * 0x9683 + sVar2 * 0x2351 + iVar7;
      iVar16 = (short)piVar11[2] * -0x7fff + iVar18 * -0xa73d;
      iVar13 = iVar13 + iVar16;
      iVar6 = sVar3 * 0x2351 + sVar2 * 0x6492 + iVar6;
      iVar12 = iVar12 + iVar17 + iVar18 * -0x8a8c;
      iVar8 = sVar3 * -0x6492 + sVar2 * -0xb18b + iVar8;
      iVar9 = sVar3 * -0xb18b + sVar2 * 0x9683 + iVar9;
      local_54 = (undefined2 *)((int)local_54 + iVar18 * 0x14e7a + iVar16);
    }
    *(short *)(piVar11 + 2) = (short)((uint)(iVar12 - iVar9) >> 0x10);
    *(short *)piVar11 = (short)((uint)(local_58 + iVar6) >> 0x10);
    *(short *)((int)piVar11 + 0xe) = (short)((uint)(local_58 - iVar6) >> 0x10);
    *(short *)((int)piVar11 + 2) = (short)((uint)(iVar13 + iVar8) >> 0x10);
    *(short *)(piVar11 + 3) = (short)((uint)(iVar13 - iVar8) >> 0x10);
    *(short *)(piVar11 + 1) = (short)((uint)((int)local_54 + iVar7) >> 0x10);
    *(short *)((int)piVar11 + 10) = (short)((uint)((int)local_54 - iVar7) >> 0x10);
    piVar10 = piVar11 + 4;
    *(short *)((int)piVar11 + 6) = (short)((uint)(iVar12 + iVar9) >> 0x10);
    piVar11 = piVar10;
  } while (param_3 + 0x20 != piVar10);
LAB_00312e66:
  local_54 = (undefined2 *)(param_1 + -2);
  local_3c = (ushort *)(param_2 * 0xe + param_1);
  local_40 = local_3c + -param_2;
  local_48 = (undefined2 *)(param_1 + param_2 * 8 + -2);
  local_44 = local_40 + -param_2;
  local_4c = (undefined2 *)(param_1 + (param_2 * 2 + 0x7fffffff) * 2);
  psVar5 = (short *)((int)param_3 + -2);
  puVar15 = local_44 + param_2 * -2;
  local_50 = local_44 + param_2 * -2 + param_2 * -2;
  do {
    while( true ) {
      psVar1 = psVar5 + 1;
      sVar2 = psVar5[0x11];
      sVar3 = psVar5[0x19];
      sVar4 = psVar5[9];
      local_58 = sVar2 * 0xa73d + (*psVar1 + 2) * 0x7fff;
      iVar12 = local_58 + sVar2 * -0x61f7;
      iVar13 = (int)psVar5[0x21];
      iVar7 = iVar12 + sVar2 * -0x8a8c;
      iVar16 = sVar4 * 0xb18b + sVar3 * 0x9683;
      iVar18 = sVar4 * 0x6492 + sVar3 * -0xb18b;
      iVar6 = sVar4 * 0x9683 + sVar3 * -0x2351;
      iVar8 = iVar7 + sVar2 * -0x61f7;
      iVar9 = sVar4 * 0x2351 + sVar3 * -0x6492;
      if (iVar13 != 0) {
        iVar8 = iVar8 + iVar13 * 0x7fff;
        iVar12 = iVar12 + iVar13 * -0x7fff;
        iVar7 = iVar7 + iVar13 * -0x7fff;
        local_58 = local_58 + iVar13 * 0x7fff;
      }
      sVar2 = psVar5[0x29];
      iVar13 = (int)sVar2;
      if (iVar13 != 0) {
        iVar16 = sVar2 * 0x6492 + iVar16;
        iVar6 = iVar13 * -0xb18b + iVar6;
        iVar9 = iVar13 * 0x9683 + iVar9;
        iVar18 = sVar2 * 0x2351 + iVar18;
      }
      sVar2 = psVar5[0x31];
      iVar13 = (int)sVar2;
      if (iVar13 != 0) {
        iVar8 = sVar2 * -0x4546 + iVar8;
        iVar12 = iVar13 * -0xa73d + iVar12;
        iVar7 = iVar13 * 0xa73d + iVar7;
        local_58 = sVar2 * 0x4546 + local_58;
      }
      sVar2 = psVar5[0x39];
      iVar13 = (int)sVar2;
      if (iVar13 != 0) {
        iVar18 = iVar13 * 0x9683 + iVar18;
        iVar16 = sVar2 * 0x2351 + iVar16;
        iVar9 = iVar13 * -0xb18b + iVar9;
        iVar6 = sVar2 * -0x6492 + iVar6;
      }
      uVar14 = (uint)(ushort)local_54[1] + (local_58 + iVar16 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      local_54 = local_54 + 1;
      *local_54 = (short)uVar14;
      uVar14 = (uint)*local_50 + (iVar12 + iVar6 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      *local_50 = (ushort)uVar14;
      uVar14 = (uint)(ushort)local_4c[1] + (iVar7 + iVar18 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      local_4c = local_4c + 1;
      *local_4c = (short)uVar14;
      uVar14 = (uint)*puVar15 + (iVar8 + iVar9 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      *puVar15 = (ushort)uVar14;
      uVar14 = (uint)(ushort)local_48[1] + (iVar8 - iVar9 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      local_48 = local_48 + 1;
      *local_48 = (short)uVar14;
      uVar14 = (uint)*local_44 + (iVar7 - iVar18 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      *local_44 = (ushort)uVar14;
      uVar14 = (uint)*local_40 + (iVar12 - iVar6 >> 0x11);
      if ((uVar14 & 0xfffff000) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f & 0xfff;
      }
      *local_40 = (ushort)uVar14;
      uVar14 = (uint)*local_3c + (local_58 - iVar16 >> 0x11);
      psVar5 = psVar1;
      if ((uVar14 & 0xfffff000) == 0) break;
      *local_3c = (ushort)((int)-uVar14 >> 0x1f) & 0xfff;
      puVar15 = puVar15 + 1;
      local_50 = local_50 + 1;
      local_44 = local_44 + 1;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      if ((short *)((int)param_3 + 0xe) == psVar1) {
        return;
      }
    }
    *local_3c = (ushort)uVar14;
    puVar15 = puVar15 + 1;
    local_50 = local_50 + 1;
    local_44 = local_44 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
  } while ((short *)((int)param_3 + 0xe) != psVar1);
  return;
}
