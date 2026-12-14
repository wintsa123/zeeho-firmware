// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow、FUN_0005c250、xmlCharInRange、xmlDictLookup，操作全局量 LAB_0005c5cc、LAB_0005c694，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c550
// 地址：0x5c550
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c550(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  int iVar7;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint uVar8;
  uint extraout_r3_05;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_2c [2];

  iVar1 = *(int *)(param_1 + 0x24);
  iVar11 = *(int *)(iVar1 + 0xc);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa))
  {
    xmlParserInputGrow(iVar1,0xfa);
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return 0;
  }
  uVar9 = *(uint *)(param_1 + 0xb0);
  if (uVar9 == 0) {
    uVar9 = FUN_0005c250(param_1,local_2c);
  }
  else {
    local_2c[0] = 0;
  }
  uVar5 = uVar9 - 0x20;
  if (uVar5 < 0x1f) {
    if ((int)((0x40008001U >> (uVar5 & 0xff)) << 0x1f) < 0) {
      return 0;
    }
  }
  else if (0xff < (int)uVar9) {
    iVar1 = xmlCharInRange(uVar9,xmlIsBaseCharGroup);
    uVar8 = extraout_r3;
    if (iVar1 == 0) {
      uVar8 = uVar9 - 0x4e00;
      bVar12 = 0x3006 < uVar9;
      if (uVar9 != 0x3007) {
        bVar12 = 0x51a4 < uVar8;
      }
      if ((bVar12 && (uVar9 != 0x3007 && uVar8 != 0x51a5)) && (uVar8 = uVar9 - 0x3021, 8 < uVar8)) {
        return 0;
      }
    }
    goto LAB_0005c5cc;
  }
  uVar8 = (uVar9 & 0xffffffdf) - 0x41;
  if ((0x19 < uVar8) && (uVar8 = uVar9 - 0xc0, 0x16 < uVar8)) {
    uVar8 = (uint)(0x1e < uVar9 - 0xd8);
    if (0xf7 < (int)uVar9) {
      uVar8 = 0;
    }
    if ((uVar8 != 0) && (uVar9 != 0x5f && uVar9 != 0x3a)) {
      return 0;
    }
  }
LAB_0005c5cc:
  iVar1 = 0;
  iVar10 = 0;
  if (uVar5 < 0x1f) goto LAB_0005c694;
  do {
    if ((int)uVar9 < 0x100) goto LAB_0005c69c;
    iVar2 = xmlCharInRange(uVar9,xmlIsBaseCharGroup);
    uVar8 = extraout_r3_00;
    if (iVar2 == 0) {
      uVar8 = 0x3007;
      bVar12 = 0x3006 < uVar9;
      if (uVar9 != 0x3007) {
        bVar12 = 0x51a4 < uVar9 - 0x4e00;
      }
      if ((((bVar12 && (uVar9 != 0x3007 && uVar9 - 0x4e00 != 0x51a5)) && (8 < uVar9 - 0x3021)) &&
          (iVar2 = xmlCharInRange(uVar9,xmlIsDigitGroup), uVar8 = extraout_r3_01, iVar2 == 0)) &&
         ((iVar2 = xmlCharInRange(uVar9,xmlIsCombiningGroup), uVar8 = extraout_r3_02, iVar2 == 0 &&
          (iVar2 = xmlCharInRange(uVar9,xmlIsExtenderGroup), uVar8 = extraout_r3_05, iVar2 == 0))))
      {
LAB_0005c6e4:
        uVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x10) - iVar10;
        if (uVar9 < *(uint *)(*(int *)(param_1 + 0x24) + 0xc)) {
          return 0;
        }
        uVar3 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),uVar9,iVar10);
        return uVar3;
      }
    }
    while( true ) {
      if (iVar1 < 0x65) {
        iVar2 = *(int *)(param_1 + 0x24);
        iVar1 = iVar1 + 1;
        pcVar4 = *(char **)(iVar2 + 0x10);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x124) == 0) {
          pcVar4 = *(char **)(iVar2 + 0x10);
          iVar1 = 0;
          if (*(int *)(iVar2 + 0x14) - (int)pcVar4 < 0xfa) {
            xmlParserInputGrow(iVar2,0xfa);
            iVar2 = *(int *)(param_1 + 0x24);
            pcVar4 = *(char **)(iVar2 + 0x10);
            uVar8 = extraout_r3_04;
          }
        }
        else {
          pcVar4 = *(char **)(iVar2 + 0x10);
          iVar1 = 0;
        }
      }
      bVar12 = *pcVar4 == '\n';
      iVar10 = iVar10 + local_2c[0];
      if (bVar12) {
        iVar6 = *(int *)(iVar2 + 0x1c);
        uVar8 = 1;
      }
      else {
        iVar6 = *(int *)(iVar2 + 0x20);
      }
      uVar9 = 0;
      if (bVar12) {
        iVar6 = iVar6 + uVar8;
        *(uint *)(iVar2 + 0x20) = uVar8;
      }
      iVar7 = *(int *)(param_1 + 0xac);
      if (bVar12) {
        *(int *)(iVar2 + 0x1c) = iVar6;
      }
      else {
        *(int *)(iVar2 + 0x20) = iVar6 + 1;
      }
      iVar6 = *(int *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(char **)(iVar2 + 0x10) = pcVar4 + local_2c[0];
      *(int *)(param_1 + 200) = iVar6 + 1;
      uVar8 = 0;
      if (iVar7 != -1) {
        uVar9 = FUN_0005c250(param_1,local_2c);
        iVar2 = *(int *)(param_1 + 0x24);
        uVar8 = extraout_r3_03;
      }
      if (*(int *)(iVar2 + 0xc) != iVar11) {
        uVar3 = FUN_0005c550(param_1);
        return uVar3;
      }
      uVar5 = uVar9 - 0x20;
      if (0x1e < uVar5) break;
LAB_0005c694:
      uVar8 = (0x40008001U >> (uVar5 & 0xff)) << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0005c6e4;
LAB_0005c69c:
      if ((((0x19 < (uVar9 & 0xffffffdf) - 0x41) && (0x16 < uVar9 - 0xc0)) &&
          ((0x1e < uVar9 - 0xd8 && (int)uVar9 < 0xf8 &&
           (((9 < uVar9 - 0x30 && (1 < uVar9 - 0x2d)) && (uVar9 != 0x5f && uVar9 != 0x3a)))))) &&
         (uVar9 != 0xb7)) goto LAB_0005c6e4;
    }
  } while( true );
}
