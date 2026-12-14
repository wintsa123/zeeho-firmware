// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT_00439a04、LAB_00105342，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001051a8
// 地址：0x1051a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001051a8(ushort *param_1,uint param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  bool bVar14;

  cVar1 = *(char *)((int)param_1 + 9);
  iVar6 = (int)(*(int *)(param_1 + 2) + param_2) >> 0x1f;
  *(char *)((int)param_1 + 9) = (char)param_1[4];
  iVar3 = (int)(short)param_1[6];
  cVar2 = (&DAT_00439a04)[(char)param_1[4] + iVar6 != 0];
  *(byte *)(param_1 + 4) = (byte)(*(int *)(param_1 + 2) + param_2 >> 0x1f);
  iVar5 = 0x1fff;
  if (iVar3 < 0x2000) {
    iVar5 = iVar3;
  }
  if (iVar5 < -0x1fff) {
    iVar5 = -0x1fff;
  }
  iVar5 = (char)(&DAT_00439a04)[cVar1 + iVar6 == 0] * 0x80 + (cVar2 * iVar5 >> 5) +
          ((short)param_1[7] * 0x7f >> 7);
  iVar6 = cVar2 * -0xc0 + (iVar3 * 0xff >> 8);
  if (0x2fff < iVar5) {
    iVar5 = 0x3000;
  }
  if (iVar5 < -0x3000) {
    iVar5 = -0x3000;
  }
  param_1[7] = (ushort)iVar5;
  iVar3 = iVar5 + -0x3c00;
  if ((iVar5 + -0x3c00 <= iVar6) && (iVar3 = 0x3c00 - iVar5, iVar6 <= 0x3c00 - iVar5)) {
    iVar3 = iVar6;
  }
  param_1[6] = (ushort)iVar3;
  if (param_2 == 0) {
    param_1[0x17] = (ushort)((uint)((short)param_1[0x17] * 0xff) >> 8);
    param_1[0x18] = (ushort)((uint)((short)param_1[0x18] * 0xff) >> 8);
    param_1[0x19] = (ushort)((uint)((short)param_1[0x19] * 0xff) >> 8);
    param_1[0x14] = (ushort)((uint)((short)param_1[0x14] * 0xff) >> 8);
    param_1[0x15] = (ushort)((uint)((short)param_1[0x15] * 0xff) >> 8);
    param_1[0x16] = (ushort)((uint)((short)param_1[0x16] * 0xff) >> 8);
    memmove(param_1 + 10,param_1 + 8,0x14);
    iVar6 = 0;
  }
  else {
    sVar4 = -0x80;
    if ((int)(param_2 ^ *(uint *)(param_1 + 8)) < 0) {
      sVar13 = -0x80;
    }
    else {
      sVar13 = 0x80;
    }
    if ((int)(param_2 ^ *(uint *)(param_1 + 10)) < 0) {
      sVar12 = -0x80;
    }
    else {
      sVar12 = 0x80;
    }
    if ((int)(param_2 ^ *(uint *)(param_1 + 0xc)) < 0) {
      sVar11 = -0x80;
    }
    else {
      sVar11 = 0x80;
    }
    bVar14 = (int)(param_2 ^ *(uint *)(param_1 + 0xe)) < 0;
    uVar7 = (short)((uint)((short)param_1[0x15] * 0xff00) >> 0x10) + sVar12;
    param_1[0x14] = (short)((uint)((short)param_1[0x14] * 0xff00) >> 0x10) + sVar13;
    if (bVar14) {
      sVar12 = -0x80;
    }
    param_1[0x15] = uVar7;
    if (!bVar14) {
      sVar12 = 0x80;
    }
    if ((int)(param_2 ^ *(uint *)(param_1 + 0x10)) < 0) {
      sVar13 = -0x80;
    }
    else {
      sVar13 = 0x80;
    }
    if (-1 < (int)(param_2 ^ *(uint *)(param_1 + 0x12))) {
      sVar4 = 0x80;
    }
    param_1[0x18] = (short)((uint)((short)param_1[0x18] * 0xff00) >> 0x10) + sVar13;
    param_1[0x16] = sVar11 + (short)((uint)((short)param_1[0x16] * 0xff00) >> 0x10);
    param_1[0x19] = sVar4 + (short)((uint)((short)param_1[0x19] * 0xff00) >> 0x10);
    param_1[0x17] = (short)((uint)((short)param_1[0x17] * 0xff00) >> 0x10) + sVar12;
    memmove(param_1 + 10,param_1 + 8,0x14);
    iVar6 = param_2 * 2;
    if ((iVar6 + 0x8000U & 0xffff0000) != 0) {
      uVar8 = iVar6 >> 0x1f ^ 0x7fff;
      goto LAB_00105342;
    }
  }
  uVar8 = (uint)(short)iVar6;
LAB_00105342:
  param_1[2] = 0;
  param_1[3] = 0;
  *(uint *)(param_1 + 8) = uVar8;
  iVar10 = (param_2 + (int)(short)*param_1) * 2;
  iVar6 = (*(int *)(param_1 + 0x12) * (int)(short)param_1[0x19] >> 0xf) +
          (*(int *)(param_1 + 0x10) * (int)(short)param_1[0x18] >> 0xf) +
          (*(int *)(param_1 + 0xe) * (int)(short)param_1[0x17] >> 0xf) +
          (*(int *)(param_1 + 0xc) * (int)(short)param_1[0x16] >> 0xf) +
          (*(int *)(param_1 + 10) * (int)(short)param_1[0x15] >> 0xf) +
          ((int)(*(uint *)(param_1 + 8) * (int)(short)param_1[0x14]) >> 0xf);
  *(int *)(param_1 + 2) = iVar6;
  if ((iVar10 + 0x8000U & 0xffff0000) == 0) {
    uVar8 = (uint)(short)iVar10;
  }
  else {
    uVar8 = iVar10 >> 0x1f ^ 0x7fff;
  }
  iVar6 = iVar6 + ((int)(iVar3 * uVar8) >> 0xf) + (iVar5 * (short)param_1[5] >> 0xf);
  if ((iVar6 + 0x8000U & 0xffff0000) == 0) {
    uVar7 = (ushort)iVar6;
  }
  else {
    uVar7 = (ushort)(iVar6 >> 0x1f) ^ 0x7fff;
  }
  *param_1 = uVar7;
  param_1[5] = (ushort)uVar8;
  uVar8 = (int)*(short *)(&DAT_00439a68 + (param_3 & 1) * 2) + ((short)param_1[0x1a] * 0x7f >> 7);
  if (0x57ff < (int)uVar8) {
    uVar8 = 0x5800;
  }
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  param_1[0x1a] = (ushort)uVar8;
  uVar9 = (int)(uVar8 - 0x5000) >> 0xb;
  bVar14 = (int)uVar9 < 0;
  if (bVar14) {
    uVar9 = -uVar9;
  }
  if (bVar14) {
    uVar7 = (ushort)((int)(short)(&DAT_00439a28)[(uVar8 & 0x7ff) >> 6] >> (uVar9 & 0xff));
  }
  else {
    uVar7 = (ushort)((int)(short)(&DAT_00439a28)[(uVar8 & 0x7ff) >> 6] << (uVar9 & 0xff));
  }
  param_1[0x1b] = uVar7;
  return;
}
