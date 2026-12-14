// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00087bc0、FUN_0007c708、FUN_0007c740、memset、FUN_00087e38，操作全局量 LAB_00067d94、DAT_00094f28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067bb0
// 地址：0x67bb0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00067bb0(int param_1,undefined2 *param_2,uint *param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;

  iVar7 = *(int *)(param_1 + 0xc30);
  if (iVar7 == 0) {
    iVar7 = 0;
    iVar14 = 0;
  }
  else {
    puVar12 = (uint *)(param_4 + -4);
    piVar13 = (int *)(param_1 + 0xc48);
    iVar14 = 0;
    do {
      puVar12 = puVar12 + 1;
      uVar10 = *puVar12;
      if (uVar10 == 0) {
        uVar8 = 0xb;
LAB_00067d94:
        uVar11 = *param_3;
        uVar8 = uVar11 >> (uVar8 & 0xff);
      }
      else {
        if ((uVar10 & 0xffff0000) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0;
        }
        uVar8 = uVar10 << iVar3;
        if ((uVar8 & 0xff000000) == 0) {
          iVar3 = iVar3 + 8;
          uVar8 = uVar10 << iVar3;
        }
        if ((uVar8 & 0xf0000000) == 0) {
          iVar3 = iVar3 + 4;
          uVar8 = uVar10 << iVar3;
        }
        if ((uVar8 & 0xc0000000) == 0) {
          iVar3 = iVar3 + 2;
          uVar8 = uVar10 << iVar3;
        }
        uVar6 = (ushort)iVar3;
        if (-1 < (int)uVar8) {
          iVar3 = iVar3 + 1;
          uVar6 = (ushort)iVar3;
        }
        if (uVar6 < 0xb) {
          uVar8 = 0xb - iVar3;
          goto LAB_00067d94;
        }
        uVar11 = *param_3;
        uVar8 = uVar11 << (iVar3 - 0xbU & 0xff);
      }
      iVar3 = 0;
      if (uVar8 != 0) {
        iVar3 = FUN_00087bc0();
        iVar3 = uVar10 - iVar3;
      }
      if (uVar11 == 0) {
        iVar4 = 0x1f000;
        uVar10 = 0;
      }
      else {
        if ((uVar11 & 0xffff0000) == 0) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        uVar10 = uVar11 << iVar4;
        if ((uVar10 & 0xff000000) == 0) {
          iVar4 = iVar4 + 8;
          uVar10 = uVar11 << iVar4;
        }
        if ((uVar10 & 0xf0000000) == 0) {
          iVar4 = iVar4 + 4;
          uVar10 = uVar11 << iVar4;
        }
        if ((uVar10 & 0xc0000000) == 0) {
          iVar4 = iVar4 + 2;
          uVar10 = uVar11 << iVar4;
        }
        if ((int)uVar10 < 0) {
          iVar4 = (int)(short)iVar4;
        }
        else {
          iVar4 = iVar4 + 1;
          uVar10 = uVar11 << iVar4;
        }
        iVar4 = (0x1f - iVar4) * 0x1000;
      }
      uVar10 = (uVar10 & 0x7fffffff) >> 0x13;
      piVar13 = piVar13 + 1;
      param_3 = param_3 + 1;
      iVar3 = *piVar13 +
              (iVar3 - (*piVar13 +
                       ((((int)(uVar10 * 0x1524) >> 0xc) + ((int)(uVar10 * uVar10 * -0x2b) >> 0x13)
                         + iVar4 + -0xafdb) * 0xb2 >> 8)) / 2);
      *piVar13 = iVar3;
      iVar14 = iVar14 + iVar3;
    } while (puVar12 != (uint *)(param_4 + (iVar7 + 0x3fffffff) * 4));
    iVar7 = iVar14 * 10;
  }
  iVar3 = *(int *)(param_1 + 0xc38);
  iVar14 = iVar14 - *(int *)(param_1 + 0xe54);
  if (iVar14 < 0) {
    uVar10 = 8 - iVar3;
    iVar14 = -iVar14;
    sVar9 = 0;
  }
  else {
    uVar10 = 7 - iVar3;
    sVar9 = 0x4000;
  }
  if ((int)uVar10 < 0) {
    iVar14 = iVar14 >> (-uVar10 & 0xff);
  }
  else {
    iVar14 = iVar14 << (uVar10 & 0xff);
  }
  *(int *)(param_1 + 0xe50) = iVar7 >> (iVar3 + 0xbU & 0xff);
  if ((iVar14 >> 0xe & 0xffffU) < 0x10) {
    iVar7 = (int)(short)(iVar14 >> 0xe);
    sVar1 = *(short *)(&DAT_00094f28 + iVar7 * 2) +
            (short)((int)(short)(*(short *)(&DAT_00094f2a + iVar7 * 2) -
                                *(short *)(&DAT_00094f28 + iVar7 * 2)) *
                    (int)(short)((ushort)iVar14 & 0x3fff) >> 0xe);
    if (sVar9 == 0) {
      sVar1 = -sVar1;
    }
    sVar9 = sVar1 + 0x2000;
  }
  iVar7 = (int)*(short *)(param_1 + 0xe58) * (int)sVar9;
  if (*(short *)(param_1 + 0xe70) != 0) {
    uVar8 = *(uint *)(param_1 + 0xe6c);
    uVar10 = *(int *)(param_1 + 0xe68) * 400;
    if (uVar8 < uVar10) {
      iVar14 = uVar10 - uVar8;
      iVar3 = 5;
    }
    else {
      iVar14 = uVar8 + *(int *)(param_1 + 0xe68) * -400;
      iVar3 = 4;
    }
    if (uVar8 < uVar10) {
      sVar9 = 0;
    }
    else {
      sVar9 = 0x4000;
    }
    iVar14 = FUN_0007c708(iVar14 << iVar3,0x19);
    iVar3 = (iVar14 << 2) >> 0x10;
    if (iVar3 < 0x10) {
      sVar1 = *(short *)(&DAT_00094f28 + iVar3 * 2) +
              (short)((int)(short)(*(short *)(&DAT_00094f2a + iVar3 * 2) -
                                  *(short *)(&DAT_00094f28 + iVar3 * 2)) *
                      (int)(short)((ushort)iVar14 & 0x3fff) >> 0xe);
      if (sVar9 == 0) {
        sVar1 = -sVar1;
      }
      sVar9 = sVar1 + 0x2000;
    }
    iVar7 = (int)*(short *)(param_1 + 0xe70) * (int)sVar9 + iVar7;
  }
  sVar9 = *(short *)(param_1 + 0xe64);
  if (sVar9 != 0) {
    uVar10 = *(uint *)(param_1 + 0xe5c);
    if (uVar10 == 0) {
      iVar14 = 0;
    }
    else {
      if ((uVar10 & 0xffff0000) == 0) {
        iVar14 = 0x10;
      }
      else {
        iVar14 = 0;
      }
      uVar8 = uVar10 << iVar14;
      iVar3 = 0x14 - *(int *)(param_1 + 0xc38);
      if ((uVar8 & 0xff000000) == 0) {
        iVar14 = iVar14 + 8;
        uVar8 = uVar10 << iVar14;
      }
      if ((uVar8 & 0xf0000000) == 0) {
        iVar14 = iVar14 + 4;
        uVar8 = uVar10 << iVar14;
      }
      if ((uVar8 & 0xc0000000) == 0) {
        iVar14 = iVar14 + 2;
        uVar8 = uVar10 << iVar14;
      }
      if (-1 < (int)uVar8) {
        iVar14 = iVar14 + 1;
      }
      if (iVar3 < iVar14) {
        uVar10 = 0;
      }
      else {
        if ((uVar10 & 0xffff0000) == 0) {
          iVar14 = 0x10;
        }
        else {
          iVar14 = 0;
        }
        uVar8 = uVar10 << iVar14;
        if ((uVar8 & 0xff000000) == 0) {
          iVar14 = iVar14 + 8;
          uVar8 = uVar10 << iVar14;
        }
        if ((uVar8 & 0xf0000000) == 0) {
          iVar14 = iVar14 + 4;
          uVar8 = uVar10 << iVar14;
        }
        if ((uVar8 & 0xc0000000) == 0) {
          iVar14 = iVar14 + 2;
          uVar8 = uVar10 << iVar14;
        }
        if (-1 < (int)uVar8) {
          iVar14 = iVar14 + 1;
        }
        uVar10 = iVar3 - iVar14;
      }
      if (*(uint *)(param_1 + 0x1084) >> (uVar10 & 0xff) == 0) {
        iVar14 = 0x7fffffff;
      }
      else {
        iVar14 = FUN_00087bc0();
      }
    }
    uVar10 = *(int *)(param_1 + 0xe60) << 0x11;
    uVar11 = (uint)((ulonglong)uVar10 * 0x51eb851f >> 0x20);
    uVar10 = uVar10 / 0x19;
    uVar8 = iVar14 - uVar10;
    bVar16 = (int)uVar8 < 0;
    if (bVar16) {
      uVar11 = 0;
      uVar8 = uVar10 - iVar14;
    }
    if (!bVar16) {
      uVar11 = 0x4000;
    }
    iVar14 = (int)((uVar8 >> (uint)!bVar16) << 2) >> 0x10;
    if (iVar14 < 0x10) {
      uVar10 = (uint)*(ushort *)(&DAT_00094f28 + iVar14 * 2) +
               ((int)(short)(*(short *)(&DAT_00094f2a + iVar14 * 2) -
                            *(ushort *)(&DAT_00094f28 + iVar14 * 2)) *
                (int)(short)((ushort)(uVar8 >> (uint)!bVar16) & 0x3fff) + 0x2000 >> 0xe) & 0xffff;
      if (uVar11 == 0) {
        uVar10 = -uVar10;
      }
      uVar11 = uVar10 + 0x2000 & 0xffff;
    }
    iVar7 = (int)sVar9 * (int)(short)uVar11 + iVar7;
  }
  sVar9 = FUN_0007c740(0x18003 - iVar7,6);
  *(short *)(param_1 + 0x15aa) =
       *(short *)(param_1 + 0x15aa) +
       (short)((short)(sVar9 - *(short *)(param_1 + 0x15aa)) * 0x333 >> 0xd);
  memset(param_2,0,*(int *)(param_1 + 0xc30) << 1);
  if ((0 < *(short *)(param_1 + 0x15aa)) && (*(int *)(param_1 + 0xc30) != 0)) {
    piVar13 = (int *)(param_1 + 0xc48);
    piVar15 = (int *)(param_1 + (*(int *)(param_1 + 0xc30) + 0x312) * 4);
    do {
      while( true ) {
        piVar13 = piVar13 + 1;
        if (*piVar13 < 0xff14) break;
LAB_0006819c:
        param_2 = param_2 + 1;
        if (piVar13 == piVar15) {
          return;
        }
      }
      iVar14 = *piVar13 * 0x5c55;
      iVar7 = iVar14 >> 0x1a;
      uVar10 = iVar14 >> 0xe & 0xfff;
      sVar9 = (short)uVar10;
      if (iVar7 < -8) {
        uVar8 = 0xc;
        iVar14 = 1;
        iVar3 = ((int)sVar9 * (int)sVar9 * 0x2c >> 0x13) + ((int)(uVar10 * 0x54) >> 7);
LAB_000681f8:
        uVar10 = iVar14 + (iVar3 >> (uVar8 & 0xff));
        if (uVar10 == 0) goto LAB_00068208;
LAB_0006804c:
        if ((int)uVar10 < 0) {
          uVar8 = ~uVar10;
        }
        else {
          uVar8 = uVar10;
        }
        if ((uVar8 & 0xffff8000) == 0) {
          uVar11 = 0x10;
        }
        else {
          uVar11 = 0;
        }
        uVar5 = uVar8 << uVar11;
        if ((uVar5 & 0xff800000) == 0) {
          uVar11 = uVar11 + 8;
          uVar5 = uVar8 << uVar11;
        }
        sVar9 = (short)uVar11;
        if ((uVar5 & 0xf8000000) == 0) {
          uVar11 = uVar11 + 4;
          sVar9 = (short)uVar11;
          uVar5 = uVar8 << uVar11;
        }
        if ((uVar5 & 0xe0000000) == 0) {
          sVar9 = sVar9 + 2;
          uVar11 = (uint)sVar9;
          uVar5 = uVar8 << uVar11;
        }
        if ((uVar5 & 0xc0000000) == 0) {
          uVar11 = (uint)(short)(sVar9 + 1);
        }
        sVar9 = *(short *)(param_1 + 0x15aa);
        uVar6 = 0x4000 - sVar9;
        iVar7 = 0;
        if (uVar6 != 0) goto LAB_000680e0;
LAB_00068148:
        if (6 < (int)(uVar11 + iVar7)) {
          if ((int)(uVar11 + iVar7) < 0xf) {
            iVar14 = ((int)uVar10 >> ((0xf - iVar7) - uVar11 & 0xff)) * (0x4000 - sVar9);
            uVar10 = (7 - uVar11) - iVar7;
            if ((int)uVar10 < 0) {
              iVar14 = iVar14 >> ((uVar11 - 7) + iVar7 & 0xff);
            }
            else {
              iVar14 = iVar14 << (uVar10 & 0xff);
            }
          }
          else {
            iVar14 = (int)(uVar10 * (0x4000 - sVar9)) >> 8;
          }
          uVar2 = FUN_00087e38((int)sVar9 << 8,iVar14 + sVar9);
          *param_2 = uVar2;
        }
        goto LAB_0006819c;
      }
      iVar14 = 1 << (iVar7 + 8U & 0xff);
      iVar3 = ((int)sVar9 * (int)sVar9 * 0x2c >> 0x13) + ((int)(uVar10 * 0x54) >> 7);
      if (iVar7 < 4) {
        uVar8 = 4 - iVar7;
        goto LAB_000681f8;
      }
      uVar10 = iVar14 + (iVar3 << (iVar7 - 4U & 0xff));
      if (uVar10 != 0) goto LAB_0006804c;
LAB_00068208:
      sVar9 = *(short *)(param_1 + 0x15aa);
      uVar6 = 0x4000 - sVar9;
      if (uVar6 != 0) {
        uVar11 = uVar10;
LAB_000680e0:
        uVar8 = (uint)(short)uVar6;
        if ((int)uVar8 < 0) {
          uVar8 = (uint)(short)~uVar6;
        }
        if ((uVar8 & 0xff80) == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = 0;
        }
        uVar5 = uVar8 << iVar7;
        if ((uVar5 & 0xf800) == 0) {
          iVar7 = iVar7 + 4;
          uVar5 = uVar8 << iVar7;
        }
        if ((uVar5 & 0xe000) == 0) {
          iVar7 = iVar7 + 2;
          uVar5 = uVar8 << iVar7;
        }
        if ((uVar5 & 0xc000) == 0) {
          iVar7 = iVar7 + 1;
        }
        goto LAB_00068148;
      }
      param_2 = param_2 + 1;
    } while (piVar13 != piVar15);
  }
  return;
}
