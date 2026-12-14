// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ffff、0x3ffff。
// 名称：FUN_00162b08
// 地址：0x162b08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00162b08(undefined2 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint local_98;
  uint local_90;

  uVar22 = param_4 >> 1;
  if (param_2 == 0) {
    local_90 = (uint)(ushort)param_1[~uVar22];
    uVar35 = (uint)(ushort)param_1[-uVar22];
    local_98 = uVar35;
  }
  else {
    uVar35 = (uint)(ushort)param_1[~uVar22];
    local_98 = (uint)(ushort)param_1[-uVar22];
    local_90 = uVar35;
  }
  iVar30 = uVar22 * 2;
  uVar33 = (uint)(ushort)param_1[1 - uVar22];
  uVar29 = (uint)(ushort)param_1[2 - uVar22];
  uVar28 = (uint)(ushort)param_1[3 - uVar22];
  uVar24 = (uint)(ushort)param_1[4 - uVar22];
  uVar19 = (uint)(ushort)param_1[5 - uVar22];
  uVar8 = param_1[6 - uVar22];
  uVar9 = param_1[7 - uVar22];
  iVar1 = (int)(uVar35 + local_98 * 2 + uVar33 + 2) >> 2;
  iVar2 = (int)(local_98 + uVar33 * 2 + uVar29 + 2) >> 2;
  iVar3 = (int)(uVar33 + uVar29 * 2 + uVar28 + 2) >> 2;
  iVar14 = (int)(uVar29 + uVar28 * 2 + uVar24 + 2) >> 2;
  iVar15 = (int)(uVar28 + uVar24 * 2 + uVar19 + 2) >> 2;
  iVar16 = (int)(uVar24 + uVar19 * 2 + (uint)uVar8 + 2) >> 2;
  if (param_2 == 0) {
    uVar24 = (uint)(ushort)param_1[-1];
    uVar35 = uVar24;
  }
  else {
    uVar24 = (uint)(ushort)param_1[-1];
    uVar35 = local_90;
  }
  iVar20 = uVar22 * 4;
  iVar34 = uVar22 * 6;
  iVar13 = uVar22 * 3;
  iVar11 = uVar22 * 5;
  uVar36 = (uint)(ushort)param_1[iVar34 + -1];
  iVar12 = uVar22 * 7;
  uVar31 = (uint)(ushort)param_1[iVar11 + -1];
  uVar33 = (uint)(ushort)param_1[iVar20 + -1];
  uVar37 = (uint)(ushort)param_1[iVar13 + -1];
  uVar29 = (uint)(ushort)param_1[iVar30 + -1];
  uVar28 = (uint)(ushort)param_1[uVar22 - 1];
  iVar17 = uVar22 + 1;
  iVar26 = (int)(local_98 + uVar24 + local_90 * 2 + 2) >> 2;
  iVar25 = (int)(uVar28 + uVar29 * 2 + uVar37 + 2) >> 2;
  iVar18 = (int)(uVar35 + uVar24 * 2 + uVar28 + 2) >> 2;
  iVar32 = (int)(uVar31 + uVar36 * 2 + (uint)(ushort)param_1[iVar12 + -1] + 2) >> 2;
  iVar21 = (int)((uint)(ushort)param_1[iVar12 + -1] * 3 + uVar36 + 2) >> 2;
  iVar4 = (int)(uVar33 + uVar31 * 2 + uVar36 + 2) >> 2;
  iVar5 = (int)(uVar37 + uVar33 * 2 + uVar31 + 2) >> 2;
  iVar6 = (int)(uVar33 + uVar29 + uVar37 * 2 + 2) >> 2;
  iVar7 = (int)(uVar29 + uVar24 + uVar28 * 2 + 2) >> 2;
  iVar27 = iVar26 + iVar18 * 2;
  param_1[uVar22 * 7] = (short)(iVar32 + iVar21 + 1 >> 1);
  iVar23 = iVar4 + iVar32 * 2;
  uVar10 = (undefined2)(((iVar23 - iVar32) + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 2] = uVar10;
  param_1[iVar12 + 1] = (short)(iVar21 + iVar23 + 2 >> 2);
  param_1[uVar22 * 6] = uVar10;
  iVar23 = iVar5 + iVar4 * 2;
  iVar21 = iVar27 - iVar18;
  uVar10 = (undefined2)((iVar32 + iVar23 + 2U & 0x3ffff) >> 2);
  param_1[iVar12 + 3] = uVar10;
  param_1[iVar34 + 1] = uVar10;
  iVar18 = iVar18 + iVar7 * 2;
  uVar10 = (undefined2)(((iVar23 - iVar4) + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 4] = uVar10;
  iVar23 = iVar25 + iVar6 * 2;
  param_1[iVar34 + 2] = uVar10;
  param_1[uVar22 * 5] = uVar10;
  iVar32 = iVar6 + iVar5 * 2;
  uVar10 = (undefined2)((iVar4 + iVar32 + 2U & 0x3ffff) >> 2);
  param_1[iVar12 + 5] = uVar10;
  param_1[iVar34 + 3] = uVar10;
  param_1[iVar11 + 1] = uVar10;
  uVar10 = (undefined2)(((iVar32 - iVar5) + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 6] = uVar10;
  param_1[iVar34 + 4] = uVar10;
  iVar32 = iVar7 + iVar25 * 2;
  param_1[iVar11 + 2] = uVar10;
  param_1[uVar22 * 4] = uVar10;
  uVar10 = (undefined2)((iVar23 + iVar5 + 2U & 0x3ffff) >> 2);
  param_1[uVar22 * 7 + 7] = uVar10;
  param_1[iVar34 + 5] = uVar10;
  param_1[iVar11 + 3] = uVar10;
  param_1[iVar20 + 1] = uVar10;
  uVar10 = (undefined2)(((iVar23 - iVar6) + 1U & 0x1ffff) >> 1);
  param_1[uVar22 * 6 + 6] = uVar10;
  param_1[iVar11 + 4] = uVar10;
  param_1[iVar20 + 2] = uVar10;
  param_1[uVar22 * 3] = uVar10;
  uVar10 = (undefined2)((iVar32 + iVar6 + 2U & 0x3ffff) >> 2);
  param_1[iVar34 + 7] = uVar10;
  param_1[uVar22 * 5 + 5] = uVar10;
  param_1[iVar20 + 3] = uVar10;
  param_1[iVar13 + 1] = uVar10;
  uVar10 = (undefined2)(((iVar32 - iVar25) + 1U & 0x1ffff) >> 1);
  param_1[iVar11 + 6] = uVar10;
  param_1[iVar17 * 4] = uVar10;
  param_1[iVar13 + 2] = uVar10;
  param_1[uVar22 * 2] = uVar10;
  uVar10 = (undefined2)((iVar18 + iVar25 + 2U & 0x3ffff) >> 2);
  param_1[iVar11 + 7] = uVar10;
  param_1[iVar20 + 5] = uVar10;
  param_1[iVar17 * 3] = uVar10;
  param_1[iVar30 + 1] = uVar10;
  uVar10 = (undefined2)(((iVar18 - iVar7) + 1U & 0x1ffff) >> 1);
  param_1[iVar20 + 6] = uVar10;
  param_1[iVar13 + 4] = uVar10;
  param_1[iVar17 * 2] = uVar10;
  param_1[uVar22] = uVar10;
  uVar10 = (undefined2)((iVar27 + iVar7 + 2U & 0x3ffff) >> 2);
  param_1[iVar20 + 7] = uVar10;
  param_1[iVar13 + 5] = uVar10;
  param_1[iVar30 + 3] = uVar10;
  param_1[uVar22 + 1] = uVar10;
  uVar10 = (undefined2)((iVar21 + 1U & 0x1ffff) >> 1);
  param_1[iVar17 * 3 + 3] = uVar10;
  param_1[iVar17 * 2 + 2] = uVar10;
  param_1[uVar22 + 2] = uVar10;
  *param_1 = uVar10;
  uVar10 = (undefined2)((iVar21 + iVar26 + iVar1 + 2U & 0x3ffff) >> 2);
  param_1[iVar13 + 7] = uVar10;
  param_1[iVar30 + 5] = uVar10;
  param_1[uVar22 + 3] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined2)((iVar2 + iVar1 * 2 + iVar26 + 2U & 0x3ffff) >> 2);
  param_1[iVar17 * 2 + 4] = uVar10;
  param_1[uVar22 + 4] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined2)((iVar3 + iVar2 * 2 + iVar1 + 2U & 0x3ffff) >> 2);
  param_1[iVar30 + 7] = uVar10;
  param_1[uVar22 + 5] = uVar10;
  param_1[3] = uVar10;
  uVar10 = (undefined2)((iVar14 + iVar3 * 2 + iVar2 + 2U & 0x3ffff) >> 2);
  param_1[uVar22 + 6] = uVar10;
  param_1[4] = uVar10;
  uVar10 = (undefined2)((iVar15 + iVar14 * 2 + iVar3 + 2U & 0x3ffff) >> 2);
  param_1[uVar22 + 7] = uVar10;
  param_1[5] = uVar10;
  param_1[6] = (short)(iVar16 + iVar15 * 2 + iVar14 + 2 >> 2);
  param_1[7] = (short)(((int)(uVar19 + (uint)uVar8 * 2 + (uint)uVar9 + 2) >> 2) + iVar16 * 2 +
                       iVar15 + 2 >> 2);
  return;
}
