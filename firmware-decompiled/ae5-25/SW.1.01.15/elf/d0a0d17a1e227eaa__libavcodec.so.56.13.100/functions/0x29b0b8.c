// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x12d06、0xc923、0x8282。
// 名称：FUN_0029b0b8
// 地址：0x29b0b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029b0b8(char *param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  piVar5 = param_3 + 8;
  piVar3 = param_3 + 0x48;
  piVar4 = piVar5;
  do {
    iVar9 = piVar4[-3];
    iVar6 = piVar4[-5];
    iVar15 = piVar4[-1];
    iVar8 = piVar4[-7];
    iVar14 = (iVar8 + iVar9) * 0x12d06 + (iVar15 + iVar6) * -0xc923;
    iVar11 = (iVar15 + iVar6) * 0x12d06 + (iVar8 + iVar9) * 0xc923;
    iVar2 = iVar6 * 0x8282 + iVar9 * -0x2901b + iVar14;
    iVar10 = iVar9 * -0x8282 + iVar6 * -0x2901b + iVar11;
    iVar11 = iVar8 * 0x99f2 + iVar15 * -0xe664 + iVar11;
    iVar13 = piVar4[-2] * 0x8a8e + piVar4[-6] * 0x14e77;
    iVar12 = piVar4[-6] * 0x8a8e + piVar4[-2] * -0x14e77;
    iVar9 = (piVar4[-8] + piVar4[-4]) * 0x10000 + 0x2000;
    iVar6 = (piVar4[-8] - piVar4[-4]) * 0x10000 + 0x2000;
    iVar14 = iVar15 * -0x99f1 + iVar8 * -0xe664 + iVar14;
    piVar4[-8] = iVar11 + iVar13 + iVar9 >> 0xd;
    piVar4[-7] = iVar2 + iVar12 + iVar6 >> 0xd;
    piVar4[-1] = (iVar13 - iVar11) + iVar9 >> 0xd;
    piVar4[-2] = (iVar12 - iVar2) + iVar6 >> 0xd;
    piVar4[-6] = iVar6 + (iVar10 - iVar12) >> 0xd;
    piVar4[-3] = (iVar6 - iVar12) - iVar10 >> 0xd;
    piVar4[-5] = iVar9 + (iVar14 - iVar13) >> 0xd;
    piVar4[-4] = (iVar9 - iVar13) - iVar14 >> 0xd;
    piVar4 = piVar4 + 8;
  } while (piVar3 != piVar4);
  do {
    iVar9 = param_3[0x28];
    iVar2 = param_3[0x18];
    piVar4 = param_3 + 1;
    iVar13 = param_3[0x38];
    iVar8 = param_3[8];
    iVar12 = (iVar8 + iVar9) * 0x12d06 + (iVar13 + iVar2) * -0xc923;
    iVar11 = iVar2 * 0x8282 + iVar9 * -0x2901b + iVar12;
    iVar6 = (iVar13 + iVar2) * 0x12d06 + (iVar8 + iVar9) * 0xc923;
    iVar10 = iVar9 * -0x8282 + iVar2 * -0x2901b + iVar6;
    iVar6 = iVar8 * 0x99f2 + iVar13 * -0xe664 + iVar6;
    iVar9 = (*param_3 + param_3[0x20] + 0x20) * 0x10000;
    iVar2 = ((*param_3 - param_3[0x20]) + 0x20) * 0x10000;
    iVar12 = iVar13 * -0x99f1 + iVar8 * -0xe664 + iVar12;
    iVar8 = param_3[0x30] * 0x8a8e + param_3[0x10] * 0x14e77;
    iVar13 = param_3[0x10] * 0x8a8e + param_3[0x30] * -0x14e77;
    *param_3 = iVar6 + iVar8 + iVar9 >> 0x16;
    param_3[0x38] = (iVar8 - iVar6) + iVar9 >> 0x16;
    param_3[8] = iVar11 + iVar13 + iVar2 >> 0x16;
    param_3[0x30] = (iVar13 - iVar11) + iVar2 >> 0x16;
    param_3[0x10] = iVar2 + (iVar10 - iVar13) >> 0x16;
    param_3[0x28] = (iVar2 - iVar13) - iVar10 >> 0x16;
    param_3[0x18] = iVar9 + (iVar12 - iVar8) >> 0x16;
    param_3[0x20] = (iVar9 - iVar8) - iVar12 >> 0x16;
    param_3 = piVar4;
  } while (piVar4 != piVar5);
  do {
    while( true ) {
      uVar7 = piVar5[-8] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-8] >> 0x1f);
      }
      *param_1 = cVar1;
      uVar7 = piVar5[-7] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-7] >> 0x1f);
      }
      param_1[1] = cVar1;
      uVar7 = piVar5[-6] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-6] >> 0x1f);
      }
      param_1[2] = cVar1;
      uVar7 = piVar5[-5] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-5] >> 0x1f);
      }
      param_1[3] = cVar1;
      uVar7 = piVar5[-4] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-4] >> 0x1f);
      }
      param_1[4] = cVar1;
      uVar7 = piVar5[-3] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-3] >> 0x1f);
      }
      param_1[5] = cVar1;
      uVar7 = piVar5[-2] + 0x80;
      if ((uVar7 & 0xffffff00) == 0) {
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = (char)(-0x80 - piVar5[-2] >> 0x1f);
      }
      param_1[6] = cVar1;
      piVar4 = piVar5 + -1;
      uVar7 = *piVar4 + 0x80;
      if ((uVar7 & 0xffffff00) == 0) break;
      piVar5 = piVar5 + 8;
      param_1[7] = (char)(-0x80 - *piVar4 >> 0x1f);
      param_1 = param_1 + param_2;
      if (piVar3 == piVar5) {
        return;
      }
    }
    piVar5 = piVar5 + 8;
    param_1[7] = (char)uVar7;
    param_1 = param_1 + param_2;
  } while (piVar5 != piVar3);
  return;
}
