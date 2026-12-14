// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x10000、0xffffff00。
// 名称：FUN_00153f48
// 地址：0x153f48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00153f48(byte *param_1,short *param_2,int param_3)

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
  short sVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  short local_3c;

  sVar10 = param_2[7] + (param_2[0xf] >> 1);
  sVar8 = (param_2[7] >> 1) - param_2[0xf];
  sVar11 = param_2[4] + (param_2[0xc] >> 1);
  local_3c = (param_2[4] >> 1) - param_2[0xc];
  sVar3 = *param_2 + 0x20 + param_2[8];
  sVar2 = (*param_2 + 0x20) - param_2[8];
  sVar14 = param_2[3] + param_2[0xb];
  sVar16 = param_2[3] - param_2[0xb];
  sVar5 = param_2[6] + (param_2[0xe] >> 1);
  sVar9 = (param_2[6] >> 1) - param_2[0xe];
  sVar1 = sVar11 + sVar3;
  *param_2 = sVar1;
  sVar4 = (short)((int)param_2[5] >> 1) - param_2[0xd];
  uVar12 = (int)param_2[5] + ((int)param_2[0xd] >> 1);
  param_2[8] = sVar2 - local_3c;
  param_2[4] = local_3c + sVar2;
  uVar19 = (int)param_2[1] + (int)param_2[9];
  sVar2 = param_2[1] - param_2[9];
  sVar6 = param_2[2] + param_2[10];
  sVar7 = param_2[2] - param_2[10];
  param_2[0xc] = sVar3 - sVar11;
  param_2[5] = sVar4 + sVar2;
  param_2[9] = sVar2 - sVar4;
  param_2[0xd] = (short)uVar19 - (short)uVar12;
  sVar2 = sVar5 + sVar6;
  sVar4 = sVar10 + sVar14;
  param_2[2] = sVar2;
  param_2[6] = sVar9 + sVar7;
  iVar13 = (uVar12 & 0xffff) + (uVar19 & 0xffff);
  param_2[7] = sVar8 + sVar16;
  param_2[10] = sVar7 - sVar9;
  param_2[0xe] = sVar6 - sVar5;
  sVar3 = (short)iVar13;
  iVar20 = (int)sVar3 + ((int)sVar4 >> 1);
  iVar15 = (int)sVar1 + (int)sVar2;
  param_2[1] = sVar3;
  param_2[0xb] = sVar16 - sVar8;
  param_2[3] = sVar4;
  param_2[0xf] = sVar14 - sVar10;
  iVar17 = (iVar13 * 0x10000 >> 0x11) - (int)sVar4;
  uVar12 = (uint)*param_1 + (iVar20 + iVar15 >> 6);
  iVar13 = (int)sVar1 - (int)sVar2;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  *param_1 = (byte)uVar12;
  uVar12 = (uint)param_1[param_3] + (iVar17 + iVar13 >> 6);
  iVar21 = param_3 + 1;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3] = (byte)uVar12;
  uVar12 = (uint)param_1[param_3 * 2] + (iVar13 - iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3 * 2] = (byte)uVar12;
  uVar12 = (uint)param_1[param_3 * 3] + (iVar15 - iVar20 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3 * 3] = (byte)uVar12;
  iVar17 = (int)param_2[5] + ((int)param_2[7] >> 1);
  iVar20 = ((int)param_2[5] >> 1) - (int)param_2[7];
  iVar13 = (int)param_2[6] + (int)param_2[4];
  iVar15 = (int)param_2[4] - (int)param_2[6];
  uVar12 = (uint)param_1[1] + (iVar17 + iVar13 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[1] = (byte)uVar12;
  uVar12 = (uint)param_1[iVar21] + (iVar20 + iVar15 >> 6);
  iVar18 = param_3 + iVar21;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[iVar21] = (byte)uVar12;
  iVar21 = param_3 + 2;
  uVar12 = (uint)param_1[iVar18] + (iVar15 - iVar20 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[iVar18] = (byte)uVar12;
  uVar12 = (uint)param_1[param_3 + iVar18] + (iVar13 - iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3 + iVar18] = (byte)uVar12;
  iVar17 = (int)param_2[9] + ((int)param_2[0xb] >> 1);
  iVar20 = ((int)param_2[9] >> 1) - (int)param_2[0xb];
  iVar13 = (int)param_2[8] + (int)param_2[10];
  iVar15 = (int)param_2[8] - (int)param_2[10];
  uVar12 = (uint)param_1[2] + (iVar13 + iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[2] = (byte)uVar12;
  uVar12 = (uint)param_1[iVar21] + (iVar15 + iVar20 >> 6);
  iVar18 = param_3 + iVar21;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[iVar21] = (byte)uVar12;
  iVar21 = param_3 + 3;
  uVar12 = (uint)param_1[iVar18] + (iVar15 - iVar20 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[iVar18] = (byte)uVar12;
  uVar12 = (uint)param_1[param_3 + iVar18] + (iVar13 - iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3 + iVar18] = (byte)uVar12;
  iVar17 = (int)param_2[0xd] + ((int)param_2[0xf] >> 1);
  iVar20 = ((int)param_2[0xd] >> 1) - (int)param_2[0xf];
  iVar13 = (int)param_2[0xc] + (int)param_2[0xe];
  iVar15 = (int)param_2[0xc] - (int)param_2[0xe];
  uVar12 = (uint)param_1[3] + (iVar13 + iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[3] = (byte)uVar12;
  uVar12 = (uint)param_1[iVar21] + (iVar15 + iVar20 >> 6);
  bVar22 = (uVar12 & 0xffffff00) != 0;
  iVar18 = iVar21 + param_3;
  if (bVar22) {
    uVar12 = -uVar12;
  }
  if (bVar22) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[iVar21] = (byte)uVar12;
  uVar12 = (uint)param_1[iVar18] + (iVar15 - iVar20 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[iVar18] = (byte)uVar12;
  uVar12 = (uint)param_1[param_3 + iVar18] + (iVar13 - iVar17 >> 6);
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_3 + iVar18] = (byte)uVar12;
  param_2[0] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
