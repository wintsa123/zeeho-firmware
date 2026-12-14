// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003121de，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00311ff8
// 地址：0x311ff8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00311ff8(int param_1,uint param_2,short *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  int local_6c;
  undefined2 *local_68;
  ushort *local_64;
  undefined2 *local_60;
  undefined2 *local_5c;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;

  param_2 = param_2 >> 1;
  psVar1 = param_3;
  do {
    while( true ) {
      iVar2 = (int)psVar1[1];
      if ((*(int *)(psVar1 + 6) != 0 || (*(int *)(psVar1 + 2) != 0 || *(int *)(psVar1 + 4) != 0)) ||
          iVar2 != 0) break;
      uVar3 = CONCAT22(*psVar1 << 1,*psVar1 << 1);
      *(undefined4 *)(psVar1 + 4) = uVar3;
      *(undefined4 *)(psVar1 + 6) = uVar3;
      *(undefined4 *)psVar1 = uVar3;
      *(undefined4 *)(psVar1 + 2) = uVar3;
      psVar1 = psVar1 + 8;
      if (param_3 + 0x40 == psVar1) goto LAB_003121de;
    }
    iVar4 = (int)psVar1[2];
    iVar10 = (int)psVar1[3];
    local_68 = (undefined2 *)(iVar4 * 0x14e7c + *psVar1 * 0x10000 + 0x4000);
    local_64 = (ushort *)((int)local_68 + iVar4 * -0xc3f0);
    iVar5 = iVar2 * 0x12d04 + psVar1[3] * -0x46a0;
    iVar6 = (int)local_64 + iVar4 * -0x11518;
    iVar12 = iVar6 + iVar4 * -0xc3f0;
    iVar4 = iVar2 * 0x16314 + iVar10 * 0x12d04;
    iVar8 = iVar2 * 0xc924 + iVar10 * -0x16314;
    iVar2 = psVar1[1] * 0x46a0 + iVar10 * -0xc924;
    if (*(int *)(psVar1 + 4) != 0 || *(int *)(psVar1 + 6) != 0) {
      iVar10 = (int)psVar1[5];
      iVar7 = (int)psVar1[6];
      iVar15 = (int)psVar1[7];
      iVar16 = iVar7 * 0x8a8c + psVar1[4] * 0x10000;
      local_68 = (undefined2 *)((int)local_68 + iVar16);
      iVar9 = iVar7 * -0x14e7c + psVar1[4] * -0x10000;
      local_64 = (ushort *)((int)local_64 + iVar9);
      iVar12 = iVar12 + iVar16 + iVar7 * -0x11518;
      iVar8 = iVar15 * 0x12d04 + psVar1[5] * 0x46a0 + iVar8;
      iVar5 = iVar15 * -0xc924 + iVar10 * -0x16314 + iVar5;
      iVar6 = iVar6 + iVar7 * 0x29cf8 + iVar9;
      iVar4 = psVar1[7] * 0x46a0 + iVar10 * 0xc924 + iVar4;
      iVar2 = iVar15 * -0x16314 + iVar10 * 0x12d04 + iVar2;
    }
    psVar1[4] = (short)(iVar12 - iVar2 >> 0xf);
    *psVar1 = (short)((int)local_68 + iVar4 >> 0xf);
    psVar1[7] = (short)((int)local_68 - iVar4 >> 0xf);
    psVar1[1] = (short)((int)local_64 + iVar5 >> 0xf);
    psVar1[6] = (short)((int)local_64 - iVar5 >> 0xf);
    psVar1[2] = (short)(iVar6 + iVar8 >> 0xf);
    psVar1[5] = (short)(iVar6 - iVar8 >> 0xf);
    psVar13 = psVar1 + 8;
    psVar1[3] = (short)(iVar12 + iVar2 >> 0xf);
    psVar1 = psVar13;
  } while (param_3 + 0x40 != psVar13);
LAB_003121de:
  local_68 = (undefined2 *)(param_1 + -2);
  local_50 = (ushort *)(param_2 * 0xe + param_1);
  local_54 = local_50 + -param_2;
  local_5c = (undefined2 *)(param_1 + param_2 * 8 + -2);
  local_58 = local_54 + -param_2;
  local_60 = (undefined2 *)(param_1 + (param_2 * 2 + 0x7fffffff) * 2);
  psVar1 = param_3 + -1;
  puVar14 = local_58 + param_2 * -2;
  local_64 = local_58 + param_2 * -2 + param_2 * -2;
  do {
    while( true ) {
      psVar13 = psVar1 + 1;
      iVar4 = (int)psVar1[0x11];
      iVar2 = (int)psVar1[0x19];
      iVar12 = (int)psVar1[9];
      iVar10 = (int)psVar1[0x21];
      local_6c = iVar4 * 0x14e7c + (*psVar13 + 8) * 0x10000;
      iVar8 = local_6c + iVar4 * -0xc3f0;
      iVar6 = iVar12 * 0x12d04 + psVar1[0x19] * -0x46a0;
      iVar5 = iVar8 + iVar4 * -0x11518;
      iVar4 = iVar5 + iVar4 * -0xc3f0;
      iVar15 = iVar12 * 0x16314 + iVar2 * 0x12d04;
      iVar12 = iVar12 * 0xc924 + iVar2 * -0x16314;
      iVar2 = psVar1[9] * 0x46a0 + iVar2 * -0xc924;
      if (iVar10 != 0) {
        iVar8 = iVar8 + iVar10 * -0x10000;
        iVar5 = iVar5 + iVar10 * -0x10000;
        iVar4 = iVar4 + iVar10 * 0x10000;
        local_6c = local_6c + iVar10 * 0x10000;
      }
      iVar10 = (int)psVar1[0x29];
      if (iVar10 != 0) {
        iVar2 = iVar10 * 0x12d04 + iVar2;
        iVar6 = iVar10 * -0x16314 + iVar6;
        iVar15 = iVar10 * 0xc924 + iVar15;
        iVar12 = psVar1[0x29] * 0x46a0 + iVar12;
      }
      iVar10 = (int)psVar1[0x31];
      if (iVar10 != 0) {
        iVar8 = iVar10 * -0x14e7c + iVar8;
        iVar5 = iVar10 * 0x14e7c + iVar5;
        iVar4 = iVar10 * -0x8a8c + iVar4;
        local_6c = iVar10 * 0x8a8c + local_6c;
      }
      iVar10 = (int)psVar1[0x39];
      if (iVar10 != 0) {
        iVar12 = iVar10 * 0x12d04 + iVar12;
        iVar6 = iVar10 * -0xc924 + iVar6;
        iVar15 = psVar1[0x39] * 0x46a0 + iVar15;
        iVar2 = iVar10 * -0x16314 + iVar2;
      }
      uVar11 = (uint)(ushort)local_68[1] + (local_6c + iVar15 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      local_68 = local_68 + 1;
      *local_68 = (short)uVar11;
      uVar11 = (uint)*local_64 + (iVar8 + iVar6 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      *local_64 = (ushort)uVar11;
      uVar11 = (uint)(ushort)local_60[1] + (iVar5 + iVar12 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      local_60 = local_60 + 1;
      *local_60 = (short)uVar11;
      uVar11 = (uint)*puVar14 + (iVar4 + iVar2 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      *puVar14 = (ushort)uVar11;
      uVar11 = (uint)(ushort)local_5c[1] + (iVar4 - iVar2 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      local_5c = local_5c + 1;
      *local_5c = (short)uVar11;
      uVar11 = (uint)*local_58 + (iVar5 - iVar12 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      *local_58 = (ushort)uVar11;
      uVar11 = (uint)*local_54 + (iVar8 - iVar6 >> 0x14);
      if ((uVar11 & 0xfffffc00) != 0) {
        uVar11 = (int)-uVar11 >> 0x1f & 0x3ff;
      }
      *local_54 = (ushort)uVar11;
      uVar11 = (uint)*local_50 + (local_6c - iVar15 >> 0x14);
      psVar1 = psVar13;
      if ((uVar11 & 0xfffffc00) != 0) break;
      *local_50 = (ushort)uVar11;
      puVar14 = puVar14 + 1;
      local_64 = local_64 + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      if (param_3 + 7 == psVar13) {
        return;
      }
    }
    *local_50 = (ushort)((int)-uVar11 >> 0x1f) & 0x3ff;
    puVar14 = puVar14 + 1;
    local_64 = local_64 + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while (param_3 + 7 != psVar13);
  return;
}
