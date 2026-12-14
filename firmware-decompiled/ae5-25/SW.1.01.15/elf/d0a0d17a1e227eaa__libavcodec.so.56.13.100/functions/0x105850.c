// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00439bf8、DAT_00439bfa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00105850
// 地址：0x105850
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00105850(short *param_1,short *param_2,byte *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  short sVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_2c;

  if (param_4 == 0) {
    iVar17 = 0x3000;
    local_2c = 0x100;
    sVar12 = *(short *)(&DAT_00439bf8 + (uint)*param_3 * 6);
  }
  else {
    iVar17 = 0x5c00;
    sVar12 = 0;
    local_2c = 0x200;
    param_3[2] = 0;
    param_3[1] = 0;
    *param_3 = 0;
  }
  *param_1 = sVar12;
  iVar16 = 10;
  sVar1 = *(short *)(&DAT_00439bfa + (uint)*param_3 * 6);
  param_1[1] = sVar1;
  sVar2 = *(short *)(&DAT_00439bfc + (uint)*param_3 * 6);
  param_1[2] = sVar2;
  sVar3 = *(short *)(&DAT_0043a1f8 + (uint)param_3[1] * 6);
  param_1[3] = sVar3;
  sVar4 = *(short *)(&DAT_0043a1fa + (uint)param_3[1] * 6);
  param_1[4] = sVar4;
  sVar5 = *(short *)(&DAT_0043a1fc + (uint)param_3[1] * 6);
  param_1[5] = sVar5;
  sVar6 = *(short *)(&DAT_0043a7f8 + (uint)param_3[2] * 8);
  param_1[6] = sVar6;
  sVar7 = *(short *)(&DAT_0043a7fa + (uint)param_3[2] * 8);
  param_1[7] = sVar7;
  sVar8 = *(short *)(&DAT_0043a7fc + (uint)param_3[2] * 8);
  param_1[8] = sVar8;
  sVar9 = *(short *)(&DAT_0043a7fe + (uint)param_3[2] * 8);
  param_1[9] = sVar9;
  *param_1 = sVar12 + 0xc3b + (short)(iVar17 * (*param_2 + -0xc3b) + 0x4000 >> 0xf);
  iVar14 = (int)*param_1;
  sVar12 = sVar1 + 0x1271 + (short)(iVar17 * (param_2[1] + -0x1271) + 0x4000 >> 0xf);
  param_1[1] = sVar12;
  iVar10 = (int)sVar12;
  param_1[2] = sVar2 + 0x1e0a + (short)(iVar17 * (param_2[2] + -0x1e0a) + 0x4000 >> 0xf);
  param_1[3] = sVar3 + 0x2a36 + (short)(iVar17 * (param_2[3] + -0x2a36) + 0x4000 >> 0xf);
  param_1[4] = sVar4 + 0x3630 + (short)(iVar17 * (param_2[4] + -0x3630) + 0x4000 >> 0xf);
  param_1[5] = sVar5 + 0x406f + (short)(iVar17 * (param_2[5] + -0x406f) + 0x4000 >> 0xf);
  param_1[6] = sVar6 + 0x4d28 + (short)(iVar17 * (param_2[6] + -0x4d28) + 0x4000 >> 0xf);
  param_1[7] = sVar7 + 0x56f4 + (short)(iVar17 * (param_2[7] + -0x56f4) + 0x4000 >> 0xf);
  sVar12 = sVar8 + 0x638c + (short)(iVar17 * (param_2[8] + -0x638c) + 0x4000 >> 0xf);
  param_1[8] = sVar12;
  iVar21 = (int)sVar12;
  sVar12 = sVar9 + 0x6c46 + (short)(iVar17 * (param_2[9] + -0x6c46) + 0x4000 >> 0xf);
  param_1[9] = sVar12;
  iVar17 = (int)sVar12;
  while( true ) {
    if (iVar14 < 0x180) {
      iVar14 = 0x180;
    }
    iVar20 = iVar14 + local_2c;
    if (0x7dff < iVar17) {
      iVar17 = 0x7e00;
    }
    if (0 < iVar20 - iVar10) {
      sVar12 = (short)((iVar20 - iVar10 & 0x1ffffU) >> 1);
      sVar1 = (short)iVar14 - sVar12;
      sVar12 = (short)iVar10 + sVar12;
      iVar14 = (int)sVar1;
      iVar20 = sVar1 + local_2c;
      iVar10 = (int)sVar12;
      param_1[1] = sVar12;
    }
    iVar22 = (int)param_1[2];
    uVar18 = (local_2c + iVar10) - iVar22;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = (short)iVar10 - sVar1;
      sVar1 = sVar1 + param_1[2];
      iVar10 = (int)sVar12;
      iVar22 = (int)sVar1;
      param_1[1] = sVar12;
      param_1[2] = sVar1;
    }
    iVar19 = (int)param_1[3];
    uVar18 = (local_2c + iVar22) - iVar19;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = param_1[3] + sVar1;
      param_1[2] = (short)iVar22 - sVar1;
      iVar19 = (int)sVar12;
      param_1[3] = sVar12;
    }
    iVar22 = (int)param_1[4];
    uVar18 = (local_2c + iVar19) - iVar22;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = param_1[4] + sVar1;
      param_1[3] = (short)iVar19 - sVar1;
      iVar22 = (int)sVar12;
      param_1[4] = sVar12;
    }
    iVar19 = (int)param_1[5];
    uVar18 = (local_2c + iVar22) - iVar19;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = param_1[5] + sVar1;
      param_1[4] = (short)iVar22 - sVar1;
      iVar19 = (int)sVar12;
      param_1[5] = sVar12;
    }
    iVar22 = (int)param_1[6];
    uVar18 = (local_2c + iVar19) - iVar22;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = param_1[6] + sVar1;
      param_1[5] = (short)iVar19 - sVar1;
      iVar22 = (int)sVar12;
      param_1[6] = sVar12;
    }
    iVar19 = (int)param_1[7];
    uVar18 = (local_2c + iVar22) - iVar19;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = param_1[7] + sVar1;
      param_1[6] = (short)iVar22 - sVar1;
      iVar19 = (int)sVar12;
      param_1[7] = sVar12;
    }
    uVar18 = (local_2c + iVar19) - iVar21;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = (short)iVar21 + sVar1;
      param_1[7] = (short)iVar19 - sVar1;
      iVar21 = (int)sVar12;
      param_1[8] = sVar12;
    }
    uVar18 = (local_2c + iVar21) - iVar17;
    if (0 < (int)uVar18) {
      sVar1 = (short)((uVar18 & 0x1ffff) >> 1);
      sVar12 = (short)iVar21 - sVar1;
      iVar17 = (int)(short)((short)iVar17 + sVar1);
      iVar21 = (int)sVar12;
      param_1[8] = sVar12;
    }
    if ((((((iVar20 - iVar10 < 5) && ((local_2c + iVar10) - (int)param_1[2] < 5)) &&
          ((param_1[2] + local_2c) - (int)param_1[3] < 5)) &&
         (((param_1[3] + local_2c) - (int)param_1[4] < 5 &&
          ((param_1[4] + local_2c) - (int)param_1[5] < 5)))) &&
        (((param_1[5] + local_2c) - (int)param_1[6] < 5 &&
         (((param_1[6] + local_2c) - (int)param_1[7] < 5 && ((param_1[7] + local_2c) - iVar21 < 5)))
         ))) && ((local_2c + iVar21) - iVar17 < 5)) break;
    iVar16 = iVar16 + -1;
    if (iVar16 == 0) {
      *param_1 = (short)iVar14;
      param_1[9] = (short)iVar17;
      uVar15 = *(undefined4 *)(param_2 + 2);
      uVar13 = *(undefined4 *)(param_2 + 4);
      uVar11 = *(undefined4 *)(param_2 + 6);
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)(param_1 + 2) = uVar15;
      *(undefined4 *)(param_1 + 4) = uVar13;
      *(undefined4 *)(param_1 + 6) = uVar11;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      return;
    }
  }
  *param_1 = (short)iVar14;
  param_1[9] = (short)iVar17;
  return;
}
