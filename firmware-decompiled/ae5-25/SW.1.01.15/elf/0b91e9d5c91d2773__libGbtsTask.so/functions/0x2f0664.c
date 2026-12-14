// 功能：实现 sbc_decoder_derive_bit_allocation_8：处理相关业务逻辑；调用 __stack_chk_fail、SBORROW4，操作全局量 LAB_002f0876、LAB_002f07e6，根据条件分支处理，包含循环遍历。
// 名称：sbc_decoder_derive_bit_allocation_8
// 地址：0x2f0664
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_derive_bit_allocation_8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  undefined1 uVar12;
  int *piVar13;
  undefined1 uVar14;
  int iVar15;
  undefined1 uVar16;
  int iVar17;
  undefined1 uVar18;
  uint uVar19;
  int iVar20;
  undefined1 uVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  undefined1 uVar28;
  int iVar29;
  undefined1 uVar30;
  uint uVar31;
  int iVar32;
  bool bVar33;

  iVar2 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x8c4);
  if (*(byte *)(param_2 + 2) - 2 < 2) {
    iVar8 = iVar3 + 0xf;
    uVar31 = (uint)*(byte *)(param_2 + 6);
    iVar24 = *(byte *)(param_2 + 3) - 1;
    iVar3 = iVar3 + 1;
    uVar9 = 0;
    do {
      iVar6 = 0;
      iVar4 = param_1 + (uint)*(byte *)(param_2 + 3) * 0x20;
      iVar7 = iVar24;
      do {
        iVar27 = *(int *)(iVar4 + 0x860);
        iVar25 = *(int *)(iVar4 + 0x864);
        iVar23 = *(int *)(iVar4 + 0x868);
        iVar29 = *(int *)(iVar4 + 0x86c);
        iVar32 = *(int *)(iVar4 + 0x870);
        iVar20 = *(int *)(iVar4 + 0x874);
        iVar17 = *(int *)(iVar4 + 0x878);
        iVar15 = *(int *)(iVar4 + 0x87c);
        if (iVar3 < iVar27) {
          if (iVar27 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar25 <= iVar3) goto LAB_002f0876;
LAB_002f07e6:
          if (iVar25 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar23 <= iVar3) goto LAB_002f0880;
LAB_002f07f0:
          if (iVar23 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar29 <= iVar3) goto LAB_002f088a;
LAB_002f07fa:
          if (iVar29 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar32 <= iVar3) goto LAB_002f0894;
LAB_002f0804:
          if (iVar32 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar20 <= iVar3) goto LAB_002f089e;
LAB_002f080e:
          if (iVar20 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar17 <= iVar3) goto LAB_002f08a8;
LAB_002f0818:
          if (iVar17 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
          if (iVar15 <= iVar3) goto LAB_002f08b2;
LAB_002f0822:
          if (iVar15 <= iVar8) {
            iVar6 = iVar6 + 1;
          }
        }
        else {
          if (iVar27 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar25) goto LAB_002f07e6;
LAB_002f0876:
          if (iVar25 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar23) goto LAB_002f07f0;
LAB_002f0880:
          if (iVar23 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar29) goto LAB_002f07fa;
LAB_002f088a:
          if (iVar29 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar32) goto LAB_002f0804;
LAB_002f0894:
          if (iVar32 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar20) goto LAB_002f080e;
LAB_002f089e:
          if (iVar20 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar17) goto LAB_002f0818;
LAB_002f08a8:
          if (iVar17 == iVar3) {
            iVar6 = iVar6 + 2;
          }
          if (iVar3 < iVar15) goto LAB_002f0822;
LAB_002f08b2:
          if (iVar15 == iVar3) {
            iVar6 = iVar6 + 2;
          }
        }
        iVar7 = iVar7 + -1;
        iVar4 = iVar4 + -0x20;
      } while (-1 < iVar7);
      uVar19 = uVar9 + iVar6;
      iVar8 = iVar8 + -1;
      iVar4 = iVar3 + -1;
      if ((int)uVar31 <= (int)uVar19) goto LAB_002f08ba;
      iVar3 = iVar4;
      uVar9 = uVar19;
    } while( true );
  }
  if ((*(byte *)(param_2 + 2) < 2) && (uVar9 = (uint)*(byte *)(param_2 + 3), uVar9 != 0)) {
    pbVar26 = (byte *)(param_1 + (uVar9 + 1) * 8);
    piVar22 = (int *)(param_1 + (uVar9 + 0x44) * 0x20);
LAB_002f06ce:
    piVar13 = piVar22 + -8;
    uVar31 = (uint)*(byte *)(param_2 + 6);
    iVar8 = iVar3 + 1;
    uVar9 = 0;
    do {
      iVar24 = iVar8 + -1;
      iVar4 = 0;
      piVar10 = piVar22;
      do {
        while( true ) {
          piVar10 = piVar10 + -1;
          iVar7 = *piVar10;
          if (iVar8 < iVar7) break;
          if (iVar8 == iVar7) {
            iVar4 = iVar4 + 2;
          }
          if (piVar10 == piVar13) goto LAB_002f0708;
        }
        if (iVar7 <= iVar8 + 0xe) {
          iVar4 = iVar4 + 1;
        }
      } while (piVar10 != piVar13);
LAB_002f0708:
      uVar19 = uVar9 + iVar4;
      if ((int)uVar31 <= (int)uVar19) goto LAB_002f0712;
      iVar8 = iVar24;
      uVar9 = uVar19;
    } while( true );
  }
LAB_002f0694:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
LAB_002f08ba:
  if (uVar31 == uVar19) {
    iVar4 = iVar3 + -2;
    uVar9 = uVar31;
  }
  iVar8 = param_1 + iVar24 * 0x20;
  iVar3 = param_1 + iVar24 * 8;
  do {
    uVar5 = *(int *)(iVar8 + 0x89c) - iVar4;
    uVar19 = uVar5;
    if ((int)uVar5 < 2) {
      uVar19 = 0;
    }
    if (1 < (int)uVar5) {
      if ((int)uVar19 < 0x10) {
        uVar19 = uVar19 & 0xff;
      }
      else {
        uVar19 = 0x10;
      }
    }
    iVar7 = *(int *)(iVar8 + 0x898) - iVar4;
    if (iVar7 < 2) {
      uVar12 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar12 = (undefined1)iVar7;
    }
    else {
      uVar12 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x894) - iVar4;
    if (iVar7 < 2) {
      uVar14 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar14 = (undefined1)iVar7;
    }
    else {
      uVar14 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x890) - iVar4;
    if (iVar7 < 2) {
      uVar16 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar16 = (undefined1)iVar7;
    }
    else {
      uVar16 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x88c) - iVar4;
    if (iVar7 < 2) {
      uVar18 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar18 = (undefined1)iVar7;
    }
    else {
      uVar18 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x888) - iVar4;
    if (iVar7 < 2) {
      uVar30 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar30 = (undefined1)iVar7;
    }
    else {
      uVar30 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x884) - iVar4;
    if (iVar7 < 2) {
      uVar28 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar28 = (undefined1)iVar7;
    }
    else {
      uVar28 = 0x10;
    }
    iVar7 = *(int *)(iVar8 + 0x880) - iVar4;
    if (iVar7 < 2) {
      uVar21 = 0;
    }
    else if (iVar7 < 0x10) {
      uVar21 = (undefined1)iVar7;
    }
    else {
      uVar21 = 0x10;
    }
    iVar24 = iVar24 + -1;
    *(undefined1 *)(iVar3 + 0x10) = uVar21;
    *(undefined1 *)(iVar3 + 0x11) = uVar28;
    iVar8 = iVar8 + -0x20;
    *(undefined1 *)(iVar3 + 0x12) = uVar30;
    *(undefined1 *)(iVar3 + 0x13) = uVar18;
    *(undefined1 *)(iVar3 + 0x14) = uVar16;
    *(undefined1 *)(iVar3 + 0x15) = uVar14;
    *(undefined1 *)(iVar3 + 0x16) = uVar12;
    *(char *)(iVar3 + 0x17) = (char)uVar19;
    iVar3 = iVar3 + -8;
  } while (-1 < iVar24);
  if ((int)uVar9 < (int)uVar31) {
    iVar3 = 0;
    iVar8 = 0;
    do {
      iVar24 = param_1 + iVar8 * 8 + iVar3;
      if (*(byte *)(iVar24 + 0x10) - 2 < 0xe) {
        uVar9 = uVar9 + 1;
        *(byte *)(iVar24 + 0x10) = *(byte *)(iVar24 + 0x10) + 1;
      }
      else if ((*(int *)(param_1 + (iVar8 * 8 + iVar3 + 0x220) * 4) == iVar4 + 1) &&
              ((int)(uVar9 + 1) < (int)uVar31)) {
        uVar9 = uVar9 + 2;
        *(undefined1 *)(iVar24 + 0x10) = 2;
      }
      if (iVar8 != 0) {
        iVar3 = iVar3 + 1;
      }
      bVar33 = SBORROW4(iVar3,7);
      iVar24 = iVar3 + -7;
      if (iVar3 < 8) {
        bVar33 = SBORROW4(uVar9,uVar31);
        iVar24 = uVar9 - uVar31;
      }
      iVar8 = 1 - iVar8;
    } while (iVar24 < 0 != bVar33);
    iVar3 = 0;
    if ((int)uVar9 < (int)uVar31) {
      iVar8 = iVar3;
      do {
        iVar24 = param_1 + iVar3 * 8 + iVar8;
        bVar1 = *(byte *)(iVar24 + 0x10);
        if (bVar1 < 0x10) {
          uVar9 = uVar9 + 1;
          *(byte *)(iVar24 + 0x10) = bVar1 + 1;
        }
        if (iVar3 != 0) {
          iVar8 = iVar8 + 1;
        }
        bVar33 = SBORROW4(iVar8,7);
        iVar24 = iVar8 + -7;
        if (iVar8 < 8) {
          bVar33 = SBORROW4(uVar9,uVar31);
          iVar24 = uVar9 - uVar31;
        }
        iVar3 = 1 - iVar3;
      } while (iVar24 < 0 != bVar33);
    }
  }
  goto LAB_002f0694;
LAB_002f0712:
  if (uVar31 == uVar19) {
    iVar24 = iVar8 + -2;
    uVar9 = uVar31;
  }
  pbVar11 = pbVar26 + 7;
  do {
    piVar22 = piVar22 + -1;
    if (iVar24 + 1 < *piVar22) {
      iVar8 = *piVar22 - iVar24;
      if (0xf < iVar8) {
        iVar8 = 0x10;
      }
      *pbVar11 = (byte)iVar8;
    }
    else {
      *pbVar11 = 0;
    }
    pbVar11 = pbVar11 + -1;
  } while (pbVar11 != pbVar26 + -1);
  if ((int)uVar9 < (int)uVar31) {
    pbVar11 = pbVar26;
    iVar8 = 0;
    piVar22 = piVar13;
    do {
      if (*pbVar11 - 2 < 0xe) {
        uVar9 = uVar9 + 1;
        *pbVar11 = *pbVar11 + 1;
      }
      else if ((iVar24 + 1 == *piVar22) && ((int)(uVar9 + 1) < (int)uVar31)) {
        uVar9 = uVar9 + 2;
        *pbVar11 = 2;
      }
      iVar7 = iVar8 + 1;
      piVar22 = piVar22 + 1;
      bVar33 = SBORROW4(iVar7,7);
      iVar4 = iVar8 + -6;
      if (iVar7 < 8) {
        bVar33 = SBORROW4(uVar9,uVar31);
        iVar4 = uVar9 - uVar31;
      }
      pbVar11 = pbVar11 + 1;
      iVar8 = iVar7;
    } while (iVar4 < 0 != bVar33);
    iVar8 = 0;
    pbVar11 = pbVar26;
    if ((int)uVar9 < (int)uVar31) {
      do {
        iVar24 = iVar8 + 1;
        if (*pbVar11 < 0x10) {
          uVar9 = uVar9 + 1;
          *pbVar11 = *pbVar11 + 1;
        }
        bVar33 = SBORROW4(iVar24,7);
        iVar4 = iVar8 + -6;
        if (iVar24 < 8) {
          bVar33 = SBORROW4(uVar9,uVar31);
          iVar4 = uVar9 - uVar31;
        }
        pbVar11 = pbVar11 + 1;
        iVar8 = iVar24;
      } while (iVar4 < 0 != bVar33);
    }
  }
  pbVar26 = pbVar26 + -8;
  piVar22 = piVar13;
  if (piVar13 == (int *)(param_1 + 0x880)) goto LAB_002f0694;
  goto LAB_002f06ce;
}
