// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x14e7b、0x8a8c、0x4e7b。
// 名称：FUN_0039bae8
// 地址：0x39bae8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039bae8(byte *param_1,short *param_2,int param_3)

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
  short sVar12;
  short sVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  short local_6c;
  short local_50;
  short local_4c;
  short local_48;

  sVar12 = (short)((uint)(param_2[5] * 0x14e7b) >> 0x10) +
           (short)((uint)(param_2[0xd] * 0x8a8c) >> 0x10);
  local_4c = param_2[1] + param_2[9];
  sVar1 = param_2[0xe];
  sVar11 = param_2[1] - param_2[9];
  sVar13 = (short)((uint)(param_2[7] * 0x14e7b) >> 0x10) +
           (short)((uint)(param_2[0xf] * 0x8a8c) >> 0x10);
  sVar2 = param_2[6];
  sVar3 = param_2[0xc];
  local_48 = param_2[0xb] + param_2[3];
  sVar6 = sVar12 + local_4c;
  sVar4 = param_2[4];
  sVar14 = (short)((uint)(sVar2 * 0x14e7b) >> 0x10) + (short)((uint)(sVar1 * 0x8a8c) >> 0x10);
  sVar7 = sVar13 + local_48;
  sVar8 = (short)((uint)(sVar4 * 0x14e7b) >> 0x10) + (short)((uint)(sVar3 * 0x8a8c) >> 0x10);
  sVar10 = (short)((uint)(param_2[5] * 0x8a8c) >> 0x10) -
           (short)((uint)(param_2[0xd] * 0x14e7b) >> 0x10);
  sVar5 = param_2[2];
  sVar9 = *param_2 + param_2[8];
  param_2[0] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = sVar5 + param_2[10];
  local_50 = param_2[3] - param_2[0xb];
  sVar19 = *param_2 - param_2[8];
  sVar5 = sVar5 - param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = local_4c - sVar12;
  local_48 = local_48 - sVar13;
  iVar16 = (int)(short)(local_6c + sVar14);
  sVar13 = (short)((uint)(param_2[7] * 0x8a8c) >> 0x10) -
           (short)((uint)(param_2[0xf] * 0x14e7b) >> 0x10);
  iVar20 = (int)sVar6 + (sVar6 * 0x4e7b >> 0x10) + (sVar7 * 0x8a8c >> 0x10);
  sVar12 = (short)((uint)(sVar4 * 0x8a8c) >> 0x10) - (short)((uint)(sVar3 * 0x14e7b) >> 0x10);
  sVar3 = sVar9 + sVar8;
  iVar17 = sVar3 + iVar16;
  sVar4 = (short)((uint)(sVar2 * 0x8a8c) >> 0x10) - (short)((uint)(sVar1 * 0x14e7b) >> 0x10);
  local_6c = local_6c - sVar14;
  iVar26 = (int)(short)(sVar4 + sVar5);
  iVar27 = (int)(short)(sVar9 - sVar8);
  sVar1 = sVar10 + sVar11;
  sVar11 = sVar11 - sVar10;
  iVar18 = (int)(short)(sVar12 + sVar19);
  sVar2 = sVar13 + local_50;
  local_50 = local_50 - sVar13;
  uVar25 = (uint)*param_1 + (iVar17 + iVar20 + 4 >> 3);
  iVar23 = (sVar6 * 0x8a8c >> 0x10) - ((int)sVar7 + (sVar7 * 0x4e7b >> 0x10));
  iVar16 = sVar3 - iVar16;
  iVar21 = (int)(short)(sVar19 - sVar12);
  iVar22 = (int)(short)(sVar5 - sVar4);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  uVar24 = (uint)param_1[1] + (iVar16 + iVar23 + 4 >> 3);
  bVar28 = (uVar24 & 0xffffff00) != 0;
  *param_1 = (byte)uVar25;
  if (bVar28) {
    uVar24 = -uVar24;
  }
  if (bVar28) {
    uVar24 = (int)uVar24 >> 0x1f;
  }
  uVar25 = (uint)param_1[2] + ((iVar16 - iVar23) + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  param_1[1] = (byte)uVar24;
  uVar24 = (uint)param_1[3] + ((iVar17 - iVar20) + 4 >> 3);
  bVar28 = (uVar24 & 0xffffff00) != 0;
  param_1[2] = (byte)uVar25;
  if (bVar28) {
    uVar24 = -uVar24;
  }
  if (bVar28) {
    uVar24 = (int)uVar24 >> 0x1f;
  }
  param_1[3] = (byte)uVar24;
  iVar17 = (int)sVar1 + (sVar1 * 0x4e7b >> 0x10) + (sVar2 * 0x8a8c >> 0x10);
  iVar16 = iVar26 + iVar18;
  iVar18 = iVar18 - iVar26;
  uVar25 = (uint)param_1[param_3] + (iVar17 + iVar16 + 4 >> 3);
  iVar20 = (sVar1 * 0x8a8c >> 0x10) - ((int)sVar2 + (sVar2 * 0x4e7b >> 0x10));
  bVar28 = (uVar25 & 0xffffff00) != 0;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  iVar23 = param_3 * 2;
  param_1[param_3] = (byte)uVar25;
  uVar25 = (uint)param_1[param_3 + 1] + (iVar20 + iVar18 + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  uVar24 = (uint)param_1[param_3 + 2] + ((iVar18 - iVar20) + 4 >> 3);
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  uVar15 = (uint)param_1[param_3 + 3] + ((iVar16 - iVar17) + 4 >> 3);
  param_1[param_3 + 1] = (byte)uVar25;
  bVar28 = (uVar24 & 0xffffff00) != 0;
  if (bVar28) {
    uVar24 = -uVar24;
  }
  if (bVar28) {
    uVar24 = (int)uVar24 >> 0x1f;
  }
  bVar28 = (uVar15 & 0xffffff00) != 0;
  if (bVar28) {
    uVar15 = -uVar15;
  }
  param_1[param_3 + 2] = (byte)uVar24;
  if (bVar28) {
    uVar15 = (int)uVar15 >> 0x1f;
  }
  param_1[param_3 + 3] = (byte)uVar15;
  iVar18 = (sVar11 * 0x8a8c >> 0x10) - ((int)local_50 + (local_50 * 0x4e7b >> 0x10));
  iVar17 = (int)sVar11 + (sVar11 * 0x4e7b >> 0x10) + (local_50 * 0x8a8c >> 0x10);
  iVar16 = iVar22 + iVar21;
  iVar21 = iVar21 - iVar22;
  uVar25 = (uint)param_1[param_3 * 2] + (iVar16 + iVar17 + 4 >> 3);
  if ((uVar25 & 0xffffff00) != 0) {
    uVar25 = (int)-uVar25 >> 0x1f;
  }
  param_1[param_3 * 2] = (byte)uVar25;
  uVar25 = (uint)param_1[iVar23 + 1] + (iVar21 + iVar18 + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  uVar24 = (uint)param_1[iVar23 + 2] + ((iVar21 - iVar18) + 4 >> 3);
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  bVar28 = (uVar24 & 0xffffff00) != 0;
  if (bVar28) {
    uVar24 = -uVar24;
  }
  param_1[iVar23 + 1] = (byte)uVar25;
  if (bVar28) {
    uVar24 = (int)uVar24 >> 0x1f;
  }
  uVar25 = (uint)param_1[iVar23 + 3] + ((iVar16 - iVar17) + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  param_1[iVar23 + 2] = (byte)uVar24;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  param_1[iVar23 + 3] = (byte)uVar25;
  iVar16 = param_3 * 3;
  iVar20 = (int)local_4c + (local_4c * 0x4e7b >> 0x10) + (local_48 * 0x8a8c >> 0x10);
  iVar18 = iVar27 + local_6c;
  iVar17 = (local_4c * 0x8a8c >> 0x10) - ((int)local_48 + (local_48 * 0x4e7b >> 0x10));
  uVar25 = (uint)param_1[param_3 * 3] + (iVar18 + iVar20 + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  iVar27 = iVar27 - local_6c;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  param_1[param_3 * 3] = (byte)uVar25;
  uVar25 = (uint)param_1[iVar16 + 1] + (iVar27 + iVar17 + 4 >> 3);
  bVar28 = (uVar25 & 0xffffff00) != 0;
  if (bVar28) {
    uVar25 = -uVar25;
  }
  uVar15 = (uint)param_1[iVar16 + 3] + ((iVar18 - iVar20) + 4 >> 3);
  uVar24 = (uint)param_1[iVar16 + 2] + ((iVar27 - iVar17) + 4 >> 3);
  if (bVar28) {
    uVar25 = (int)uVar25 >> 0x1f;
  }
  bVar28 = (uVar24 & 0xffffff00) != 0;
  if (bVar28) {
    uVar24 = -uVar24;
  }
  param_1[iVar16 + 1] = (byte)uVar25;
  if (bVar28) {
    uVar24 = (int)uVar24 >> 0x1f;
  }
  param_1[iVar16 + 2] = (byte)uVar24;
  if ((uVar15 & 0xffffff00) != 0) {
    uVar15 = (int)-uVar15 >> 0x1f;
  }
  param_1[iVar16 + 3] = (byte)uVar15;
  return;
}
