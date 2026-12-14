// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ff、0xffffff00。
// 名称：FUN_00363d40
// 地址：0x363d40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00363d40(byte *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  uVar6 = (uint)param_1[-1];
  iVar2 = (uint)param_1[-2] - (uint)param_1[1];
  cVar1 = (char)((iVar2 + 4U & 0x7ff) >> 3);
  param_1[-2] = param_1[-2] - cVar1;
  iVar2 = (int)(((iVar2 + uVar6) - (uint)*param_1) + 3) >> 3;
  param_1[1] = cVar1 + param_1[1];
  uVar7 = uVar6 - iVar2;
  bVar9 = (uVar7 & 0xffffff00) == 0;
  if (!bVar9) {
    uVar6 = iVar2 - uVar6;
  }
  uVar3 = iVar2 + (uint)*param_1;
  if (bVar9) {
    bVar4 = (byte)uVar7;
  }
  else {
    bVar4 = (byte)((int)uVar6 >> 0x1f);
  }
  param_1[-1] = bVar4;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  *param_1 = (byte)uVar3;
  uVar7 = (uint)param_1[param_2 + -1];
  iVar2 = (uint)param_1[param_2 + -2] - (uint)param_1[param_2 + 1];
  cVar1 = (char)((iVar2 + 3U & 0x7ff) >> 3);
  param_1[param_2 + -2] = param_1[param_2 + -2] - cVar1;
  iVar2 = (int)(((uVar7 + iVar2) - (uint)param_1[param_2]) + 4) >> 3;
  uVar6 = (uint)param_1[param_2] + iVar2;
  if ((uVar7 - iVar2 & 0xffffff00) == 0) {
    bVar4 = (byte)(uVar7 - iVar2);
  }
  else {
    bVar4 = (byte)((int)(iVar2 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + -1] = bVar4;
  iVar2 = param_2 * 2;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar6;
  param_1[param_2 + 1] = param_1[param_2 + 1] + cVar1;
  bVar4 = param_1[iVar2 + 1];
  uVar7 = (uint)param_1[iVar2 + -1];
  bVar5 = param_1[param_2 * 2];
  iVar8 = (uint)param_1[iVar2 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar8 + 4U & 0x7ff) >> 3);
  param_1[iVar2 + -2] = param_1[iVar2 + -2] - cVar1;
  iVar8 = (int)(((uVar7 + iVar8) - (uint)bVar5) + 3) >> 3;
  uVar6 = (uint)bVar5 + iVar8;
  if ((uVar7 - iVar8 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar8);
  }
  else {
    bVar5 = (byte)((int)(iVar8 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[iVar2 + -1] = bVar5;
  iVar8 = param_2 * 3;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar6;
  param_1[iVar2 + 1] = cVar1 + bVar4;
  bVar4 = param_1[iVar8 + 1];
  uVar7 = (uint)param_1[iVar8 + -1];
  bVar5 = param_1[param_2 * 3];
  iVar2 = (uint)param_1[iVar8 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar2 + 3U & 0x7ff) >> 3);
  param_1[iVar8 + -2] = param_1[iVar8 + -2] - cVar1;
  iVar2 = (int)(((uVar7 + iVar2) - (uint)bVar5) + 4) >> 3;
  uVar6 = (uint)bVar5 + iVar2;
  if ((uVar7 - iVar2 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar2);
  }
  else {
    bVar5 = (byte)((int)(iVar2 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  iVar2 = param_2 * 4;
  param_1[iVar8 + -1] = bVar5;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar6;
  param_1[iVar8 + 1] = cVar1 + bVar4;
  bVar4 = param_1[iVar2 + 1];
  uVar7 = (uint)param_1[iVar2 + -1];
  bVar5 = param_1[param_2 * 4];
  iVar8 = (uint)param_1[iVar2 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar8 + 4U & 0x7ff) >> 3);
  param_1[iVar2 + -2] = param_1[iVar2 + -2] - cVar1;
  iVar8 = (int)(((uVar7 + iVar8) - (uint)bVar5) + 3) >> 3;
  uVar6 = (uint)bVar5 + iVar8;
  if ((uVar7 - iVar8 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar8);
  }
  else {
    bVar5 = (byte)((int)(iVar8 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[iVar2 + -1] = bVar5;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  iVar8 = param_2 * 5;
  param_1[param_2 * 4] = (byte)uVar6;
  param_1[iVar2 + 1] = cVar1 + bVar4;
  bVar4 = param_1[iVar8 + 1];
  uVar7 = (uint)param_1[iVar8 + -1];
  bVar5 = param_1[param_2 * 5];
  iVar2 = (uint)param_1[iVar8 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar2 + 3U & 0x7ff) >> 3);
  param_1[iVar8 + -2] = param_1[iVar8 + -2] - cVar1;
  iVar2 = (int)(((uVar7 + iVar2) - (uint)bVar5) + 4) >> 3;
  uVar6 = (uint)bVar5 + iVar2;
  if ((uVar7 - iVar2 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar2);
  }
  else {
    bVar5 = (byte)((int)(iVar2 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  iVar2 = param_2 * 6;
  param_1[iVar8 + -1] = bVar5;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2 * 5] = (byte)uVar6;
  param_1[iVar8 + 1] = cVar1 + bVar4;
  bVar4 = param_1[iVar2 + 1];
  uVar7 = (uint)param_1[iVar2 + -1];
  bVar5 = param_1[param_2 * 6];
  iVar8 = (uint)param_1[iVar2 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar8 + 4U & 0x7ff) >> 3);
  param_1[iVar2 + -2] = param_1[iVar2 + -2] - cVar1;
  iVar8 = (int)(((uVar7 + iVar8) - (uint)bVar5) + 3) >> 3;
  uVar6 = (uint)bVar5 + iVar8;
  if ((uVar7 - iVar8 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar8);
  }
  else {
    bVar5 = (byte)((int)(iVar8 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  iVar8 = param_2 * 7;
  param_1[iVar2 + -1] = bVar5;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2 * 6] = (byte)uVar6;
  param_1[iVar2 + 1] = cVar1 + bVar4;
  bVar4 = param_1[iVar8 + 1];
  uVar7 = (uint)param_1[iVar8 + -1];
  bVar5 = param_1[param_2 * 7];
  iVar2 = (uint)param_1[iVar8 + -2] - (uint)bVar4;
  cVar1 = (char)((iVar2 + 3U & 0x7ff) >> 3);
  param_1[iVar8 + -2] = param_1[iVar8 + -2] - cVar1;
  iVar2 = (int)(((iVar2 + uVar7) - (uint)bVar5) + 4) >> 3;
  uVar6 = (uint)bVar5 + iVar2;
  if ((uVar7 - iVar2 & 0xffffff00) == 0) {
    bVar5 = (byte)(uVar7 - iVar2);
  }
  else {
    bVar5 = (byte)((int)(iVar2 - uVar7) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[iVar8 + -1] = bVar5;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[param_2 * 7] = (byte)uVar6;
  param_1[iVar8 + 1] = cVar1 + bVar4;
  return;
}
