// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_00158890
// 地址：0x158890
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00158890(ushort *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;

  param_3 = param_3 >> 1;
  iVar5 = param_2[7] + (param_2[0xf] >> 1);
  iVar2 = (param_2[7] >> 1) - param_2[0xf];
  iVar18 = param_2[0xb] + param_2[3] + iVar5;
  iVar1 = *param_2 + 0x20 + param_2[8];
  iVar9 = (*param_2 + 0x20) - param_2[8];
  iVar16 = param_2[4] + (param_2[0xc] >> 1);
  iVar14 = iVar1 + iVar16;
  iVar3 = param_2[6] + (param_2[0xe] >> 1);
  iVar6 = (param_2[4] >> 1) - param_2[0xc];
  iVar15 = (param_2[6] >> 1) - param_2[0xe];
  iVar10 = param_2[3];
  iVar1 = iVar1 - iVar16;
  iVar11 = param_2[2] + param_2[10];
  iVar16 = param_2[2] - param_2[10];
  iVar12 = param_2[5] + (param_2[0xd] >> 1);
  iVar4 = (param_2[5] >> 1) - param_2[0xd];
  iVar19 = param_2[1] + param_2[9];
  iVar7 = param_2[1] - param_2[9];
  iVar8 = iVar11 + iVar3;
  param_2[0xc] = iVar1;
  iVar17 = iVar19 + iVar12;
  param_2[2] = iVar8;
  iVar11 = iVar11 - iVar3;
  param_2[0xe] = iVar11;
  iVar5 = (param_2[0xb] + param_2[3]) - iVar5;
  iVar20 = iVar17 + (iVar18 >> 1);
  iVar19 = iVar19 - iVar12;
  param_2[0xf] = iVar5;
  param_2[0xd] = iVar19;
  *param_2 = iVar14;
  iVar12 = iVar9 + iVar6;
  param_2[1] = iVar17;
  iVar9 = iVar9 - iVar6;
  param_2[3] = iVar18;
  iVar18 = (iVar17 >> 1) - iVar18;
  param_2[8] = iVar9;
  iVar6 = iVar7 + iVar4;
  param_2[4] = iVar12;
  iVar7 = iVar7 - iVar4;
  param_2[5] = iVar6;
  iVar3 = iVar16 + iVar15;
  iVar16 = iVar16 - iVar15;
  param_2[9] = iVar7;
  param_2[6] = iVar3;
  param_2[10] = iVar16;
  iVar4 = (iVar10 - param_2[0xb]) + iVar2;
  param_2[7] = iVar4;
  iVar2 = (iVar10 - param_2[0xb]) - iVar2;
  param_2[0xb] = iVar2;
  uVar13 = (uint)*param_1 + (iVar20 + iVar8 + iVar14 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  *param_1 = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3] + (iVar18 + (iVar14 - iVar8) >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[param_3] = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3 * 2] + ((iVar14 - iVar8) - iVar18 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[param_3 * 2] = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3 * 3] + ((iVar8 + iVar14) - iVar20 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[param_3 * 3] = (ushort)uVar13;
  iVar8 = iVar6 + (iVar4 >> 1);
  iVar4 = (iVar6 >> 1) - iVar4;
  uVar13 = (uint)param_1[1] + (iVar8 + iVar12 + iVar3 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar6 = param_3 + 1;
  param_1[1] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar6] + ((iVar12 - iVar3) + iVar4 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar10 = param_3 + iVar6;
  param_1[iVar6] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar10] + ((iVar12 - iVar3) - iVar4 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[iVar10] = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3 + iVar10] + ((iVar12 + iVar3) - iVar8 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[param_3 + iVar10] = (ushort)uVar13;
  iVar3 = iVar7 + (iVar2 >> 1);
  uVar13 = (uint)param_1[2] + (iVar9 + iVar16 + iVar3 >> 6);
  iVar2 = (iVar7 >> 1) - iVar2;
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar4 = param_3 + 2;
  param_1[2] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar4] + ((iVar9 - iVar16) + iVar2 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar6 = param_3 + iVar4;
  param_1[iVar4] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar6] + ((iVar9 - iVar16) - iVar2 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[iVar6] = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3 + iVar6] + ((iVar9 + iVar16) - iVar3 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[param_3 + iVar6] = (ushort)uVar13;
  iVar16 = iVar19 + (iVar5 >> 1);
  uVar13 = (uint)param_1[3] + (iVar1 + iVar11 + iVar16 >> 6);
  iVar5 = (iVar19 >> 1) - iVar5;
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar2 = param_3 + 3;
  param_1[3] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar2] + ((iVar1 - iVar11) + iVar5 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar3 = iVar2 + param_3;
  param_1[iVar2] = (ushort)uVar13;
  uVar13 = (uint)param_1[iVar3] + ((iVar1 - iVar11) - iVar5 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  param_1[iVar3] = (ushort)uVar13;
  uVar13 = (uint)param_1[param_3 + iVar3] + ((iVar1 + iVar11) - iVar16 >> 6);
  if ((uVar13 & 0xffffc000) != 0) {
    uVar13 = (int)-uVar13 >> 0x1f & 0x3fff;
  }
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar16 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[param_3 + iVar3] = (ushort)uVar13;
  *param_2 = 0;
  param_2[1] = iVar1;
  param_2[2] = iVar16;
  param_2[3] = iVar2;
  param_2[4] = 0;
  param_2[5] = iVar1;
  param_2[6] = iVar16;
  param_2[7] = iVar2;
  param_2[8] = 0;
  param_2[9] = iVar1;
  param_2[10] = iVar16;
  param_2[0xb] = iVar2;
  param_2[0xc] = 0;
  param_2[0xd] = iVar1;
  param_2[0xe] = iVar16;
  param_2[0xf] = iVar2;
  return;
}
