// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、pow，操作全局量 LAB_00067e60、LAB_00067ea4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067d5c
// 地址：0x67d5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00067d5c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;

  bVar1 = *param_1;
  while( true ) {
    uVar2 = (uint)bVar1;
    uVar6 = uVar2 - 9 & 0xff;
    if (0x17 < uVar6) break;
    if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_00067e60;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  uVar6 = uVar2 - 0x30;
  bVar10 = 8 < uVar6;
  bVar9 = uVar6 == 9;
  if (9 < uVar6) {
    bVar10 = uVar2 != 0x2d;
    bVar9 = uVar2 == 0x2e;
  }
  if (bVar10 && !bVar9) goto LAB_00067e60;
  if (uVar2 == 0x2d) {
    param_1 = param_1 + 1;
  }
  uVar6 = (uint)*param_1;
  if ((uVar6 - 0x30 & 0xff) < 10) {
    dVar11 = 0.0;
    uVar4 = uVar6 - 0x30;
    do {
      pbVar3 = param_1;
      param_1 = pbVar3 + 1;
      uVar6 = (uint)*param_1;
      dVar12 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = dVar12 + dVar11 * 10.0;
      uVar4 = uVar6 - 0x30;
    } while ((uVar6 - 0x30 & 0xff) < 10);
    if (uVar6 == 0x2e) {
      pbVar3 = pbVar3 + 2;
LAB_00067ea4:
      uVar6 = (uint)*pbVar3;
      uVar4 = uVar6 - 0x30;
      if ((uVar4 & 0xff) < 10) {
        dVar12 = 0.0;
        param_1 = pbVar3 + 0x14;
        iVar5 = 1 - (int)pbVar3;
        do {
          pbVar8 = pbVar3 + iVar5;
          pbVar3 = pbVar3 + 1;
          uVar6 = (uint)*pbVar3;
          dVar13 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
          uVar4 = uVar6 - 0x30;
          dVar12 = dVar13 + dVar12 * 10.0;
          if (9 < (uVar4 & 0xff)) {
            dVar12 = dVar12 / *(double *)(&DAT_000d04e0 + (int)pbVar8 * 8);
            param_1 = pbVar3;
            goto LAB_00067ef8;
          }
        } while (pbVar3 != param_1);
        dVar11 = dVar11 + dVar12 / 1e+20;
        do {
          param_1 = param_1 + 1;
          uVar6 = (uint)*param_1;
        } while (uVar6 - 0x30 < 10);
      }
      else {
        dVar12 = 0.0;
        param_1 = pbVar3;
LAB_00067ef8:
        dVar11 = dVar11 + dVar12;
      }
    }
  }
  else {
    if (uVar6 == 0x2e) {
      if (9 < param_1[1] - 0x30) goto LAB_00067e60;
      dVar11 = 0.0;
      pbVar3 = param_1 + 1;
      goto LAB_00067ea4;
    }
    dVar11 = 0.0;
  }
  if ((uVar6 & 0xdf) == 0x45) {
    uVar6 = (uint)param_1[1];
    if (uVar6 == 0x2d) {
      uVar6 = (uint)param_1[2];
      iVar7 = 1;
      param_1 = param_1 + 2;
    }
    else if (uVar6 == 0x2b) {
      uVar6 = (uint)param_1[2];
      iVar7 = 0;
      param_1 = param_1 + 2;
    }
    else {
      param_1 = param_1 + 1;
      iVar7 = 0;
    }
    iVar5 = 0;
    while ((uVar6 - 0x30 & 0xff) < 10) {
      param_1 = param_1 + 1;
      iVar5 = iVar5 * 10 + (uVar6 - 0x30);
      uVar6 = (uint)*param_1;
    }
  }
  else {
    iVar7 = 0;
    iVar5 = iVar7;
  }
  while (uVar4 = uVar6 - 9 & 0xff, uVar4 < 0x18) {
    if (-1 < (int)((0x800013U >> uVar4) << 0x1f)) goto LAB_00067e60;
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
  }
  if (uVar6 == 0) {
    if (uVar2 == 0x2d) {
      dVar11 = -dVar11;
    }
    if (iVar7 != 0) {
      iVar5 = -iVar5;
    }
    dVar12 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = pow(10.0,dVar12);
    return SUB84(dVar12 * dVar11,0);
  }
LAB_00067e60:
  return (int)xmlXPathNAN;
}
