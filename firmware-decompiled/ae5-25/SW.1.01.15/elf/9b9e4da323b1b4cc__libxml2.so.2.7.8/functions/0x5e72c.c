// 功能：实现 xmlXPathCastStringToNumber：处理相关业务逻辑；调用 VectorSignedToFloat、pow，操作全局量 LAB_0005e5d8、LAB_0005e5f0，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathCastStringToNumber
// 地址：0x5e72c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastStringToNumber(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  do {
    pbVar7 = param_1;
    uVar3 = (uint)*pbVar7;
    uVar5 = uVar3 - 9 & 0xff;
    if (0x17 < uVar5) {
      if (uVar3 == 0x2e) goto LAB_0005e5d8;
      break;
    }
    param_1 = pbVar7 + 1;
  } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
  if (uVar3 - 0x30 < 10) {
LAB_0005e5d8:
    bVar2 = false;
  }
  else {
    if (uVar3 != 0x2d) goto LAB_0005e5f0;
    pbVar7 = pbVar7 + 1;
    bVar2 = true;
  }
  dVar8 = 0.0;
  bVar1 = false;
  while( true ) {
    uVar3 = *pbVar7 - 0x30;
    if (9 < (uVar3 & 0xff)) break;
    bVar1 = true;
    dVar10 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = dVar10 + dVar8 * 10.0;
    pbVar7 = pbVar7 + 1;
  }
  if (*pbVar7 == 0x2e) {
    if ((9 < pbVar7[1] - 0x30) && (!bVar1)) goto LAB_0005e5f0;
    iVar4 = 0;
    dVar10 = 0.0;
    pbVar6 = pbVar7 + 1;
    while( true ) {
      if ((9 < (*pbVar6 - 0x30 & 0xff)) || (iVar4 == 0x14)) break;
      iVar4 = iVar4 + 1;
      dVar9 = (double)VectorSignedToFloat(*pbVar6 - 0x30,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = dVar9 + dVar10 * 10.0;
      pbVar6 = pbVar6 + 1;
    }
    dVar8 = dVar8 + dVar10 / *(double *)(&UNK_000b1a48 + iVar4 * 8);
    do {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
    } while (*pbVar7 - 0x30 < 10);
  }
  if ((*pbVar7 & 0xdf) == 0x45) {
    if (pbVar7[1] == 0x2d) {
      pbVar7 = pbVar7 + 2;
      bVar1 = true;
    }
    else {
      if (pbVar7[1] == 0x2b) {
        pbVar7 = pbVar7 + 2;
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      bVar1 = false;
    }
    iVar4 = 0;
    while( true ) {
      if (9 < (*pbVar7 - 0x30 & 0xff)) break;
      iVar4 = iVar4 * 10 + (*pbVar7 - 0x30);
      pbVar7 = pbVar7 + 1;
    }
  }
  else {
    bVar1 = false;
    iVar4 = 0;
  }
  pbVar7 = pbVar7 + -1;
  do {
    pbVar7 = pbVar7 + 1;
    uVar3 = (uint)(byte)(*pbVar7 - 9);
    if (0x17 < uVar3) {
      if (*pbVar7 == 0) {
        if (bVar2) {
          dVar8 = -dVar8;
        }
        if (bVar1) {
          iVar4 = -iVar4;
        }
        dVar10 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar10 = pow(10.0,dVar10);
        return SUB84(dVar10 * dVar8,0);
      }
      break;
    }
  } while ((int)((0x800013U >> uVar3) << 0x1f) < 0);
LAB_0005e5f0:
  return (int)xmlXPathNAN;
}
