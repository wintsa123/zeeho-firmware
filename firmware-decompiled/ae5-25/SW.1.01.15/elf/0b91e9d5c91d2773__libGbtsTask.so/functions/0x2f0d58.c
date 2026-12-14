// 功能：实现 sbc_decoder_derive_bit_allocation：处理相关业务逻辑；调用 block、SBORROW4、__stack_chk_fail，操作全局量 LAB_002f0bb4、LAB_002f0bba，根据条件分支处理，包含循环遍历。
// 名称：sbc_decoder_derive_bit_allocation
// 地址：0x2f0d58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002f0d8e) */

void sbc_decoder_derive_bit_allocation(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined1 uVar17;
  int iVar18;
  int *piVar19;
  undefined1 uVar20;
  int iVar21;
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  uint uVar30;
  undefined1 uVar31;
  int iVar32;
  uint uVar33;
  undefined1 uVar34;
  int iVar35;
  bool bVar36;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_2 + 5) != '\b') {
    iVar14 = *(int *)(param_1 + 0x8c4);
    if (*(byte *)(param_2 + 2) < 2) {
      uVar33 = (uint)*(byte *)(param_2 + 3);
      if (uVar33 != 0) {
        uVar24 = (uint)*(byte *)(param_2 + 6);
        pbVar29 = (byte *)(param_1 + (uVar33 + 1) * 8);
        piVar19 = (int *)(param_1 + (uVar33 + 0x43) * 0x20);
        do {
          piVar8 = piVar19 + 4;
          iVar16 = iVar14 + 1;
          uVar33 = 0;
          while( true ) {
            iVar28 = iVar16 + -1;
            iVar26 = 0;
            piVar7 = piVar8;
            do {
              piVar7 = piVar7 + -1;
              iVar6 = *piVar7;
              if (iVar16 < iVar6) {
                if (iVar6 <= iVar16 + 0xe) {
                  iVar26 = iVar26 + 1;
                }
              }
              else if (iVar16 == iVar6) {
                iVar26 = iVar26 + 2;
              }
            } while (piVar7 != piVar19);
            uVar30 = uVar33 + iVar26;
            if ((int)uVar24 <= (int)uVar30) break;
            iVar16 = iVar28;
            uVar33 = uVar30;
          }
          if (uVar30 == uVar24) {
            iVar28 = iVar16 + -2;
            uVar33 = uVar30;
          }
          pbVar10 = pbVar29 + 3;
          do {
            piVar8 = piVar8 + -1;
            if (iVar28 + 1 < *piVar8) {
              iVar16 = *piVar8 - iVar28;
              if (0xf < iVar16) {
                iVar16 = 0x10;
              }
              *pbVar10 = (byte)iVar16;
            }
            else {
              *pbVar10 = 0;
            }
            pbVar10 = pbVar10 + -1;
          } while (pbVar10 != pbVar29 + -1);
          uVar24 = (uint)*(byte *)(param_2 + 6);
          if ((int)uVar33 < (int)uVar24) {
            iVar16 = 0;
            pbVar10 = pbVar29;
            piVar8 = piVar19;
            do {
              if (*pbVar10 - 2 < 0xe) {
                uVar33 = uVar33 + 1;
                *pbVar10 = *pbVar10 + 1;
                uVar24 = (uint)*(byte *)(param_2 + 6);
              }
              else if ((*piVar8 == iVar28 + 1) && ((int)(uVar33 + 1) < (int)uVar24)) {
                uVar33 = uVar33 + 2;
                *pbVar10 = 2;
                uVar24 = (uint)*(byte *)(param_2 + 6);
              }
              iVar6 = iVar16 + 1;
              piVar8 = piVar8 + 1;
              bVar36 = SBORROW4(iVar6,4);
              iVar26 = iVar16 + -3;
              if (iVar6 != 4) {
                bVar36 = SBORROW4(uVar33,uVar24);
                iVar26 = uVar33 - uVar24;
              }
              iVar16 = iVar6;
              pbVar10 = pbVar10 + 1;
            } while (iVar26 < 0 != bVar36);
            iVar16 = 0;
            pbVar10 = pbVar29;
            if ((int)uVar33 < (int)uVar24) {
              do {
                iVar28 = iVar16 + 1;
                if (*pbVar10 < 0x10) {
                  uVar33 = uVar33 + 1;
                  *pbVar10 = *pbVar10 + 1;
                  uVar24 = (uint)*(byte *)(param_2 + 6);
                }
                bVar36 = SBORROW4(iVar28,4);
                iVar26 = iVar16 + -3;
                if (iVar28 != 4) {
                  bVar36 = SBORROW4(uVar33,uVar24);
                  iVar26 = uVar33 - uVar24;
                }
                pbVar10 = pbVar10 + 1;
                iVar16 = iVar28;
              } while (iVar26 < 0 != bVar36);
            }
          }
          pbVar29 = pbVar29 + -8;
          piVar19 = piVar19 + -8;
        } while (pbVar29 != (byte *)(param_1 + 8));
      }
    }
    else if (*(byte *)(param_2 + 2) - 2 < 2) {
      uVar24 = (uint)*(byte *)(param_2 + 6);
      iVar28 = *(byte *)(param_2 + 3) - 1;
      iVar16 = iVar14 + 1;
      uVar33 = 0;
      while( true ) {
        iVar26 = iVar14;
        if (iVar28 == -1) {
          uVar30 = uVar33;
        }
        else {
          iVar14 = 0;
          piVar19 = (int *)(param_1 + (*(byte *)(param_2 + 3) + 0x43) * 0x20);
          do {
            piVar8 = piVar19 + 4;
            do {
              piVar8 = piVar8 + -1;
              iVar6 = *piVar8;
              if (iVar16 < iVar6) {
                if (iVar6 <= iVar16 + 0xe) {
                  iVar14 = iVar14 + 1;
                }
              }
              else if (iVar16 == iVar6) {
                iVar14 = iVar14 + 2;
              }
            } while (piVar19 != piVar8);
            piVar19 = piVar19 + -8;
          } while (piVar19 != (int *)(param_1 + 0x860));
          uVar30 = uVar33 + iVar14;
        }
        if ((int)uVar24 <= (int)uVar30) break;
        iVar14 = iVar26 + -1;
        iVar16 = iVar26;
        uVar33 = uVar30;
      }
      if (uVar30 == uVar24) {
        iVar26 = iVar16 + -2;
        uVar33 = uVar24;
      }
      if (iVar28 != -1) {
        puVar15 = (undefined1 *)(param_1 + iVar28 * 8 + 0xf);
        piVar19 = (int *)(param_1 + iVar28 * 0x20 + 0x890);
        do {
          puVar3 = puVar15 + 4;
          piVar8 = piVar19;
          do {
            puVar9 = puVar3;
            piVar8 = piVar8 + -1;
            if (iVar26 + 1 < *piVar8) {
              iVar14 = *piVar8 - iVar26;
              if (iVar14 < 0x10) {
                *puVar9 = (char)iVar14;
              }
              else {
                *puVar9 = 0x10;
              }
            }
            else {
              *puVar9 = 0;
            }
            puVar3 = puVar9 + -1;
          } while (puVar9 + -1 != puVar15);
          puVar15 = puVar9 + -9;
          piVar19 = piVar19 + -8;
        } while (puVar15 != (undefined1 *)(param_1 + 7));
        uVar24 = (uint)*(byte *)(param_2 + 6);
      }
      iVar14 = 0;
      iVar16 = 0;
      while( true ) {
        bVar36 = SBORROW4(iVar14,3);
        iVar28 = iVar14 + -3;
        if (iVar14 < 4) {
          bVar36 = SBORROW4(uVar33,uVar24);
          iVar28 = uVar33 - uVar24;
        }
        if (iVar28 < 0 == bVar36) break;
        iVar28 = param_1 + iVar16 * 8 + iVar14;
        if (*(byte *)(iVar28 + 0x10) - 2 < 0xe) {
          uVar33 = uVar33 + 1;
          *(byte *)(iVar28 + 0x10) = *(byte *)(iVar28 + 0x10) + 1;
          uVar24 = (uint)*(byte *)(param_2 + 6);
LAB_002f0bb4:
          if (iVar16 == 0) goto LAB_002f0bba;
LAB_002f0d44:
          iVar14 = iVar14 + 1;
          iVar16 = 0;
        }
        else {
          if (*(int *)(param_1 + (iVar16 * 8 + iVar14 + 0x220) * 4) != iVar26 + 1)
          goto LAB_002f0bb4;
          if ((int)(uVar33 + 1) < (int)uVar24) {
            *(undefined1 *)(iVar28 + 0x10) = 2;
            uVar33 = uVar33 + 2;
            uVar24 = (uint)*(byte *)(param_2 + 6);
          }
          if (iVar16 != 0) goto LAB_002f0d44;
LAB_002f0bba:
          iVar16 = 1;
        }
      }
      iVar14 = 0;
      while( true ) {
        bVar36 = SBORROW4(iVar14,3);
        iVar16 = iVar14 + -3;
        if (iVar14 < 4) {
          bVar36 = SBORROW4(uVar33,uVar24);
          iVar16 = uVar33 - uVar24;
        }
        iVar28 = 0;
        if (iVar16 < 0 == bVar36) break;
        while( true ) {
          iVar16 = param_1 + iVar28 * 8 + iVar14;
          bVar1 = *(byte *)(iVar16 + 0x10);
          if (bVar1 < 0x10) {
            uVar33 = uVar33 + 1;
            *(byte *)(iVar16 + 0x10) = bVar1 + 1;
            uVar24 = (uint)*(byte *)(param_2 + 6);
          }
          if (iVar28 != 0) break;
          bVar36 = SBORROW4(iVar14,3);
          iVar16 = iVar14 + -3;
          if (iVar14 < 4) {
            bVar36 = SBORROW4(uVar33,uVar24);
            iVar16 = uVar33 - uVar24;
          }
          iVar28 = 1;
          if (iVar16 < 0 == bVar36) goto LAB_002f0a96;
        }
        iVar14 = iVar14 + 1;
      }
    }
LAB_002f0a96:
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(1);
    }
    return;
  }
  iVar14 = *(int *)(param_1 + 0x8c4);
  if (*(byte *)(param_2 + 2) - 2 < 2) {
    iVar16 = iVar14 + 0xf;
    uVar24 = (uint)*(byte *)(param_2 + 6);
    iVar28 = *(byte *)(param_2 + 3) - 1;
    iVar14 = iVar14 + 1;
    uVar33 = 0;
    do {
      iVar5 = 0;
      iVar26 = param_1 + (uint)*(byte *)(param_2 + 3) * 0x20;
      iVar6 = iVar28;
      do {
        iVar27 = *(int *)(iVar26 + 0x860);
        iVar25 = *(int *)(iVar26 + 0x864);
        iVar23 = *(int *)(iVar26 + 0x868);
        iVar32 = *(int *)(iVar26 + 0x86c);
        iVar35 = *(int *)(iVar26 + 0x870);
        iVar21 = *(int *)(iVar26 + 0x874);
        iVar18 = *(int *)(iVar26 + 0x878);
        iVar13 = *(int *)(iVar26 + 0x87c);
        if (iVar14 < iVar27) {
          if (iVar27 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar25) goto LAB_002f07e6;
LAB_002f0876:
          if (iVar25 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar23 <= iVar14) goto LAB_002f0880;
LAB_002f07f0:
          if (iVar23 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar32) goto LAB_002f07fa;
LAB_002f088a:
          if (iVar32 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar35 <= iVar14) goto LAB_002f0894;
LAB_002f0804:
          if (iVar35 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar21) goto LAB_002f080e;
LAB_002f089e:
          if (iVar21 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar18 <= iVar14) goto LAB_002f08a8;
LAB_002f0818:
          if (iVar18 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar13) goto LAB_002f0822;
LAB_002f08b2:
          if (iVar13 == iVar14) {
            iVar5 = iVar5 + 2;
          }
        }
        else {
          if (iVar27 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar25 <= iVar14) goto LAB_002f0876;
LAB_002f07e6:
          if (iVar25 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar23) goto LAB_002f07f0;
LAB_002f0880:
          if (iVar23 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar32 <= iVar14) goto LAB_002f088a;
LAB_002f07fa:
          if (iVar32 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar35) goto LAB_002f0804;
LAB_002f0894:
          if (iVar35 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar21 <= iVar14) goto LAB_002f089e;
LAB_002f080e:
          if (iVar21 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
          if (iVar14 < iVar18) goto LAB_002f0818;
LAB_002f08a8:
          if (iVar18 == iVar14) {
            iVar5 = iVar5 + 2;
          }
          if (iVar13 <= iVar14) goto LAB_002f08b2;
LAB_002f0822:
          if (iVar13 <= iVar16) {
            iVar5 = iVar5 + 1;
          }
        }
        iVar6 = iVar6 + -1;
        iVar26 = iVar26 + -0x20;
      } while (-1 < iVar6);
      uVar30 = uVar33 + iVar5;
      iVar16 = iVar16 + -1;
      iVar26 = iVar14 + -1;
      if ((int)uVar24 <= (int)uVar30) goto LAB_002f08ba;
      iVar14 = iVar26;
      uVar33 = uVar30;
    } while( true );
  }
  if ((*(byte *)(param_2 + 2) < 2) && (uVar33 = (uint)*(byte *)(param_2 + 3), uVar33 != 0)) {
    pbVar29 = (byte *)(param_1 + (uVar33 + 1) * 8);
    piVar19 = (int *)(param_1 + (uVar33 + 0x44) * 0x20);
LAB_002f06ce:
    piVar8 = piVar19 + -8;
    uVar24 = (uint)*(byte *)(param_2 + 6);
    iVar16 = iVar14 + 1;
    uVar33 = 0;
    do {
      iVar28 = iVar16 + -1;
      iVar26 = 0;
      piVar7 = piVar19;
      do {
        while( true ) {
          piVar7 = piVar7 + -1;
          iVar6 = *piVar7;
          if (iVar16 < iVar6) break;
          if (iVar16 == iVar6) {
            iVar26 = iVar26 + 2;
          }
          if (piVar7 == piVar8) goto LAB_002f0708;
        }
        if (iVar6 <= iVar16 + 0xe) {
          iVar26 = iVar26 + 1;
        }
      } while (piVar7 != piVar8);
LAB_002f0708:
      uVar30 = uVar33 + iVar26;
      if ((int)uVar24 <= (int)uVar30) goto LAB_002f0712;
      iVar16 = iVar28;
      uVar33 = uVar30;
    } while( true );
  }
LAB_002f0694:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
LAB_002f08ba:
  if (uVar24 == uVar30) {
    iVar26 = iVar14 + -2;
    uVar33 = uVar24;
  }
  iVar16 = param_1 + iVar28 * 0x20;
  iVar14 = param_1 + iVar28 * 8;
  do {
    uVar4 = *(int *)(iVar16 + 0x89c) - iVar26;
    uVar30 = uVar4;
    if ((int)uVar4 < 2) {
      uVar30 = 0;
    }
    if (1 < (int)uVar4) {
      if ((int)uVar30 < 0x10) {
        uVar30 = uVar30 & 0xff;
      }
      else {
        uVar30 = 0x10;
      }
    }
    iVar6 = *(int *)(iVar16 + 0x898) - iVar26;
    if (iVar6 < 2) {
      uVar11 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar11 = (undefined1)iVar6;
    }
    else {
      uVar11 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x894) - iVar26;
    if (iVar6 < 2) {
      uVar12 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar12 = (undefined1)iVar6;
    }
    else {
      uVar12 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x890) - iVar26;
    if (iVar6 < 2) {
      uVar17 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar17 = (undefined1)iVar6;
    }
    else {
      uVar17 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x88c) - iVar26;
    if (iVar6 < 2) {
      uVar20 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar20 = (undefined1)iVar6;
    }
    else {
      uVar20 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x888) - iVar26;
    if (iVar6 < 2) {
      uVar34 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar34 = (undefined1)iVar6;
    }
    else {
      uVar34 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x884) - iVar26;
    if (iVar6 < 2) {
      uVar31 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar31 = (undefined1)iVar6;
    }
    else {
      uVar31 = 0x10;
    }
    iVar6 = *(int *)(iVar16 + 0x880) - iVar26;
    if (iVar6 < 2) {
      uVar22 = 0;
    }
    else if (iVar6 < 0x10) {
      uVar22 = (undefined1)iVar6;
    }
    else {
      uVar22 = 0x10;
    }
    iVar28 = iVar28 + -1;
    *(undefined1 *)(iVar14 + 0x10) = uVar22;
    *(undefined1 *)(iVar14 + 0x11) = uVar31;
    iVar16 = iVar16 + -0x20;
    *(undefined1 *)(iVar14 + 0x12) = uVar34;
    *(undefined1 *)(iVar14 + 0x13) = uVar20;
    *(undefined1 *)(iVar14 + 0x14) = uVar17;
    *(undefined1 *)(iVar14 + 0x15) = uVar12;
    *(undefined1 *)(iVar14 + 0x16) = uVar11;
    *(char *)(iVar14 + 0x17) = (char)uVar30;
    iVar14 = iVar14 + -8;
  } while (-1 < iVar28);
  if ((int)uVar33 < (int)uVar24) {
    iVar14 = 0;
    iVar16 = 0;
    do {
      iVar28 = param_1 + iVar16 * 8 + iVar14;
      if (*(byte *)(iVar28 + 0x10) - 2 < 0xe) {
        uVar33 = uVar33 + 1;
        *(byte *)(iVar28 + 0x10) = *(byte *)(iVar28 + 0x10) + 1;
      }
      else if ((*(int *)(param_1 + (iVar16 * 8 + iVar14 + 0x220) * 4) == iVar26 + 1) &&
              ((int)(uVar33 + 1) < (int)uVar24)) {
        uVar33 = uVar33 + 2;
        *(undefined1 *)(iVar28 + 0x10) = 2;
      }
      if (iVar16 != 0) {
        iVar14 = iVar14 + 1;
      }
      bVar36 = SBORROW4(iVar14,7);
      iVar28 = iVar14 + -7;
      if (iVar14 < 8) {
        bVar36 = SBORROW4(uVar33,uVar24);
        iVar28 = uVar33 - uVar24;
      }
      iVar16 = 1 - iVar16;
    } while (iVar28 < 0 != bVar36);
    iVar14 = 0;
    if ((int)uVar33 < (int)uVar24) {
      iVar16 = iVar14;
      do {
        iVar28 = param_1 + iVar14 * 8 + iVar16;
        bVar1 = *(byte *)(iVar28 + 0x10);
        if (bVar1 < 0x10) {
          uVar33 = uVar33 + 1;
          *(byte *)(iVar28 + 0x10) = bVar1 + 1;
        }
        if (iVar14 != 0) {
          iVar16 = iVar16 + 1;
        }
        bVar36 = SBORROW4(iVar16,7);
        iVar28 = iVar16 + -7;
        if (iVar16 < 8) {
          bVar36 = SBORROW4(uVar33,uVar24);
          iVar28 = uVar33 - uVar24;
        }
        iVar14 = 1 - iVar14;
      } while (iVar28 < 0 != bVar36);
    }
  }
  goto LAB_002f0694;
LAB_002f0712:
  if (uVar24 == uVar30) {
    iVar28 = iVar16 + -2;
    uVar33 = uVar24;
  }
  pbVar10 = pbVar29 + 7;
  do {
    piVar19 = piVar19 + -1;
    if (iVar28 + 1 < *piVar19) {
      iVar16 = *piVar19 - iVar28;
      if (0xf < iVar16) {
        iVar16 = 0x10;
      }
      *pbVar10 = (byte)iVar16;
    }
    else {
      *pbVar10 = 0;
    }
    pbVar10 = pbVar10 + -1;
  } while (pbVar10 != pbVar29 + -1);
  if ((int)uVar33 < (int)uVar24) {
    pbVar10 = pbVar29;
    iVar16 = 0;
    piVar19 = piVar8;
    do {
      if (*pbVar10 - 2 < 0xe) {
        uVar33 = uVar33 + 1;
        *pbVar10 = *pbVar10 + 1;
      }
      else if ((iVar28 + 1 == *piVar19) && ((int)(uVar33 + 1) < (int)uVar24)) {
        uVar33 = uVar33 + 2;
        *pbVar10 = 2;
      }
      iVar6 = iVar16 + 1;
      piVar19 = piVar19 + 1;
      bVar36 = SBORROW4(iVar6,7);
      iVar26 = iVar16 + -6;
      if (iVar6 < 8) {
        bVar36 = SBORROW4(uVar33,uVar24);
        iVar26 = uVar33 - uVar24;
      }
      pbVar10 = pbVar10 + 1;
      iVar16 = iVar6;
    } while (iVar26 < 0 != bVar36);
    iVar16 = 0;
    pbVar10 = pbVar29;
    if ((int)uVar33 < (int)uVar24) {
      do {
        iVar28 = iVar16 + 1;
        if (*pbVar10 < 0x10) {
          uVar33 = uVar33 + 1;
          *pbVar10 = *pbVar10 + 1;
        }
        bVar36 = SBORROW4(iVar28,7);
        iVar26 = iVar16 + -6;
        if (iVar28 < 8) {
          bVar36 = SBORROW4(uVar33,uVar24);
          iVar26 = uVar33 - uVar24;
        }
        pbVar10 = pbVar10 + 1;
        iVar16 = iVar28;
      } while (iVar26 < 0 != bVar36);
    }
  }
  pbVar29 = pbVar29 + -8;
  piVar19 = piVar8;
  if (piVar8 == (int *)(param_1 + 0x880)) goto LAB_002f0694;
  goto LAB_002f06ce;
}
