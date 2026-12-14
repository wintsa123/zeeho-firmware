// 功能：实现 thunk_FUN_00011680：处理相关业务逻辑；调用 FUN_000210e8、FUN_00021970、FUN_00011004、FUN_00012228、FUN_00021944，使用字符串 "inity"，并访问全局量 LAB_000116d8，根据条件分支处理。
// 名称：thunk_FUN_00011680
// 地址：0xea42
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

double thunk_FUN_00011680(byte *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  double *pdVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar27;
  double dVar28;
  double dVar29;
  byte *pbStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_90;
  byte *pbStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  uint uStack_6c;

  iStack_80 = 0;
  uStack_78 = 0.0;
  pbStack_84 = param_1;
  while( true ) {
    bVar2 = *pbStack_84;
    if (0xd < bVar2) {
      if (bVar2 == 0x2b) {
        iStack_9c = 0;
      }
      else {
        if (bVar2 != 0x2d) {
          if (bVar2 == 0x20) goto LAB_000116d8;
          goto LAB_000116de;
        }
        iStack_9c = 1;
      }
      pbVar1 = pbStack_84 + 1;
      pbStack_84 = pbStack_84 + 1;
      if (*pbVar1 != 0) goto LAB_000116e2;
      goto LAB_000119ac;
    }
    if (bVar2 < 9) break;
LAB_000116d8:
    pbStack_84 = pbStack_84 + 1;
  }
  if (bVar2 == 0) goto LAB_000119ac;
LAB_000116de:
  iStack_9c = 0;
LAB_000116e2:
  if (*pbStack_84 == 0x30) {
    if ((pbStack_84[1] != 0x58) && (pbStack_84[1] != 0x78)) {
      do {
        pbVar11 = pbStack_84 + 1;
        pbVar1 = pbStack_84 + 1;
        pbStack_84 = pbVar11;
      } while (*pbVar1 == 0x30);
      if (*pbVar1 == 0) goto LAB_00012176;
      bVar3 = true;
      goto LAB_00011764;
    }
    uVar6 = FUN_000210e8(&pbStack_84,&DAT_0003b1c4,&iStack_7c,&iStack_80,iStack_9c);
    uVar16 = uVar6 & 0xf;
    if (uVar16 == 6) goto LAB_000119ac;
    if (uVar16 != 7) {
      if (uVar16 != 0) {
        if (iStack_80 != 0) {
          FUN_00021970(&iStack_70,DAT_0003b1c4);
          FUN_00011004(iStack_80);
        }
        FUN_00012228(&uStack_78,&iStack_70,iStack_7c,uVar6);
      }
      goto LAB_00012176;
    }
    goto LAB_00011aa4;
  }
  bVar3 = false;
LAB_00011764:
  iVar23 = 0;
  iVar19 = 0;
  iVar21 = 0;
  pbStack_a4 = pbStack_84;
  while( true ) {
    uVar6 = (uint)*pbStack_84;
    iVar18 = iVar21;
    if (uVar6 < 0x30) break;
    if (0x39 < uVar6) goto LAB_00011848;
    if (iVar21 < 9) {
      iVar19 = iVar19 * 10 + (uVar6 - 0x30);
    }
    else if (iVar21 < 0x10) {
      iVar23 = iVar23 * 10 + (uVar6 - 0x30);
    }
    iVar21 = iVar21 + 1;
    pbStack_84 = pbStack_84 + 1;
  }
  if (uVar6 == 0x2e) {
    uVar6 = (uint)pbStack_84[1];
    if (iVar21 != 0) {
      iVar26 = 0;
      iVar17 = 0;
      pbStack_84 = pbStack_84 + 1;
      goto LAB_0001183a;
    }
    iVar15 = 0;
    pbStack_84 = pbStack_84 + 1;
    while (uVar6 == 0x30) {
      iVar15 = iVar15 + 1;
      uVar6 = (uint)pbStack_84[1];
      pbStack_84 = pbStack_84 + 1;
    }
    if (uVar6 - 0x31 < 9) {
      pbStack_a4 = pbStack_84;
      iVar26 = 0;
      iVar17 = iVar15;
      do {
        iVar12 = uVar6 - 0x30;
        iVar25 = iVar26 + 1;
        iVar15 = iVar21;
        if (iVar12 != 0) {
          iVar17 = iVar17 + iVar25;
          while (iVar20 = iVar15 + 1, iVar20 - iVar21 < iVar25) {
            if (iVar15 < 9) {
              iVar19 = iVar19 * 10;
              iVar15 = iVar20;
            }
            else {
              iVar15 = iVar20;
              if (iVar20 < 0x11) {
                iVar23 = iVar23 * 10;
              }
            }
          }
          if (-1 < iVar26) {
            iVar21 = iVar21 + iVar26;
          }
          iVar15 = iVar21 + 1;
          if (iVar21 < 9) {
            iVar19 = iVar19 * 10 + iVar12;
          }
          else if (iVar15 < 0x11) {
            iVar23 = iVar23 * 10 + iVar12;
          }
          iVar25 = 0;
        }
        iVar26 = iVar25;
        uVar6 = (uint)pbStack_84[1];
        iVar21 = iVar15;
        pbStack_84 = pbStack_84 + 1;
LAB_0001183a:
      } while (uVar6 - 0x30 < 10);
      bVar4 = true;
      iVar15 = iVar26;
    }
    else {
      iVar18 = 0;
      iVar17 = 0;
      bVar4 = true;
    }
  }
  else {
LAB_00011848:
    iVar17 = 0;
    bVar4 = false;
    iVar15 = 0;
  }
  pbVar1 = pbStack_84;
  pbStack_84 = pbVar1;
  if ((uVar6 & 0xffffffdf) == 0x45) {
    if (((iVar21 == 0) && (iVar15 == 0)) && (!bVar3)) goto LAB_000119ac;
    uVar6 = (uint)pbStack_84[1];
    if (uVar6 == 0x2b) {
      bVar5 = false;
LAB_00011894:
      uVar6 = (uint)pbStack_84[2];
      pbStack_84 = pbStack_84 + 2;
    }
    else {
      if (uVar6 == 0x2d) {
        bVar5 = true;
        goto LAB_00011894;
      }
      bVar5 = false;
      pbStack_84 = pbStack_84 + 1;
    }
    param_1 = pbVar1;
    if (9 < uVar6 - 0x30) {
      pbStack_84 = pbVar1;
      goto LAB_00011908;
    }
    while (pbVar1 = pbStack_84, uVar6 == 0x30) {
      uVar6 = (uint)pbStack_84[1];
      pbStack_84 = pbStack_84 + 1;
    }
    if (8 < uVar6 - 0x31) goto LAB_00011908;
    while( true ) {
      iVar25 = uVar6 - 0x30;
      pbVar11 = pbStack_84 + 1;
      uVar6 = (uint)pbStack_84[1];
      pbStack_84 = pbVar11;
      if (9 < (uVar6 - 0x30 & 0xff)) break;
      uVar6 = iVar25 * 10 + uVar6;
    }
    iVar26 = 19999;
    if (((int)pbVar11 - (int)pbVar1 < 9) && (iVar25 < 19999)) {
      iVar26 = iVar25;
    }
    if (bVar5) {
      iVar26 = -iVar26;
    }
  }
  else {
LAB_00011908:
    iVar26 = 0;
  }
  if (iVar21 == 0) {
    if ((iVar15 != 0) || (bVar3)) goto LAB_00012176;
    if (!bVar4) {
      if (uVar6 == 0x4e) {
LAB_0001196a:
        iVar21 = FUN_00021944(&pbStack_84,&DAT_00032f38);
        if (iVar21 != 0) {
          if ((*pbStack_84 == 0x28) &&
             (iVar21 = FUN_000216bc(&pbStack_84,&DAT_0003b1d8,&iStack_70), iVar21 == 5)) {
            uStack_78._4_4_ = uStack_6c | 0x7ff00000;
          }
          else {
            iStack_70 = -1;
            uStack_78._4_4_ = 0xffffffff;
          }
LAB_000119a8:
          uStack_78 = (double)CONCAT44(uStack_78._4_4_,iStack_70);
          goto LAB_00012176;
        }
      }
      else if (uVar6 < 0x4f) {
        if (uVar6 == 0x49) goto LAB_00011938;
      }
      else if (uVar6 == 0x69) {
LAB_00011938:
        iVar21 = FUN_00021944(&pbStack_84,&DAT_00032f2f);
        if (iVar21 != 0) {
          pbStack_84 = pbStack_84 + -1;
          iVar21 = FUN_00021944(&pbStack_84,"inity");
          if (iVar21 == 0) {
            pbStack_84 = pbStack_84 + 1;
          }
          iStack_70 = 0;
          uStack_78._4_4_ = 0x7ff00000;
          goto LAB_000119a8;
        }
      }
      else if (uVar6 == 0x6e) goto LAB_0001196a;
    }
LAB_000119ac:
    iStack_9c = 0;
    pbStack_84 = param_1;
    goto LAB_00012176;
  }
  iVar15 = iVar21;
  if (0xf < iVar21) {
    iVar15 = 0x10;
  }
  if (iVar18 == 0) {
    iVar18 = iVar21;
  }
  uStack_78 = (double)VectorUnsignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = iVar26 - iVar17;
  if (9 < iVar15) {
    dVar28 = (double)VectorUnsignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
    uStack_78 = dVar28 + uStack_78 * *(double *)("void setusershell()" + iVar15 * 8 + 0x11);
  }
  if (iVar21 < 0x10) {
    if (uVar6 == 0) goto LAB_00012176;
    if (0 < (int)uVar6) {
      if ((int)uVar6 < 0x17) {
        dVar28 = (double)(&DAT_000349c0)[uVar6];
      }
      else {
        if (0x25 - iVar21 < (int)uVar6) goto LAB_00011a70;
        uStack_78 = uStack_78 * (double)(&DAT_000349c0)[0xf - iVar21];
        dVar28 = (double)(&DAT_000349c0)[uVar6 - (0xf - iVar21)];
      }
      uStack_78 = uStack_78 * dVar28;
      goto LAB_00012176;
    }
    if (-0x17 < (int)uVar6) {
      uStack_78 = uStack_78 / (double)(&DAT_000349c0)[-uVar6];
      goto LAB_00012176;
    }
  }
LAB_00011a70:
  uVar16 = (iVar21 - iVar15) + uVar6;
  if ((int)uVar16 < 1) {
    if (uVar16 == 0) {
LAB_00011c40:
      iVar23 = 0;
LAB_00011c42:
      iVar21 = FUN_0002185c(pbStack_a4,iVar18,iVar21,iVar19,1);
      if (iVar21 != 0) {
        iVar15 = 0;
        iVar18 = 0;
        uVar16 = -uVar6 & (int)uVar6 >> 0x1f;
LAB_00011c7c:
        iVar19 = FUN_00010f70(*(undefined4 *)(iVar21 + 4));
        if (iVar19 == 0) goto LAB_00011aac;
        FUN_0000d8a4(iVar19 + 0xc,iVar21 + 0xc,(*(int *)(iVar21 + 0x10) + 2) * 4);
        iStack_80 = FUN_00011596((uint)uStack_78,uStack_78._4_4_,&iStack_7c,&iStack_70);
        if ((iStack_80 == 0) || (iVar18 = FUN_00011170(1), iVar18 == 0)) goto LAB_00011aac;
        uVar10 = uVar6 & ~((int)uVar6 >> 0x1f);
        if (iStack_7c < 0) {
          uVar24 = uVar10 - iStack_7c;
          uVar22 = uVar16;
        }
        else {
          uVar22 = uVar16 + iStack_7c;
          uVar24 = uVar10;
        }
        iVar26 = (iStack_7c - iVar23) + iStack_70;
        iVar17 = 0x36 - iStack_70;
        if (iVar26 < -0x3fd) {
          uVar14 = -iVar26 - 0x3fd;
          iVar17 = iVar17 - uVar14;
          if (0x1f < (int)uVar14) {
            uStack_90 = 1 << (-iVar26 - 0x41dU & 0xff);
            goto LAB_00011e06;
          }
          uStack_a0 = 1 << (uVar14 & 0xff);
          uStack_90 = 0;
        }
        else {
          uStack_90 = 0;
LAB_00011e06:
          uStack_a0 = 1;
        }
        uVar14 = uVar22 + iVar17;
        if ((int)uVar14 < (int)uVar22) {
          uVar7 = uVar14;
        }
        else {
          uVar7 = uVar22;
        }
        uVar24 = iVar17 + uVar24 + iVar23;
        if ((int)uVar24 <= (int)uVar7) {
          uVar7 = uVar24;
        }
        if (0 < (int)uVar7) {
          uVar14 = uVar14 - uVar7;
          uVar24 = uVar24 - uVar7;
          uVar22 = uVar22 - uVar7;
        }
        if (uVar16 != 0) {
          iVar18 = FUN_0001125c(iVar18,uVar16);
          if ((iVar18 == 0) || (iVar17 = FUN_00011184(iVar18,iStack_80), iVar17 == 0))
          goto LAB_00011aac;
          FUN_00011004(iStack_80);
          iStack_80 = iVar17;
        }
        if ((((((0 < (int)uVar14) && (iStack_80 = FUN_00011334(iStack_80,uVar14), iStack_80 == 0))
              || ((uVar10 != 0 && (iVar19 = FUN_0001125c(iVar19,uVar10), iVar19 == 0)))) ||
             ((0 < (int)uVar24 && (iVar19 = FUN_00011334(iVar19,uVar24), iVar19 == 0)))) ||
            ((0 < (int)uVar22 && (iVar18 = FUN_00011334(iVar18,uVar22), iVar18 == 0)))) ||
           (iVar15 = FUN_00011414(iStack_80,iVar19), iVar15 == 0)) goto LAB_00011aac;
        iVar26 = *(int *)(iVar15 + 0xc);
        *(undefined4 *)(iVar15 + 0xc) = 0;
        iVar17 = FUN_000113d6(iVar15,iVar18);
        dVar28 = uStack_78;
        if (iVar17 < 0) {
          if (((((iVar26 == 0) && ((uint)uStack_78 == 0)) &&
               (((ulonglong)uStack_78 & 0xfffff00000000) == 0)) &&
              (0x6b00000 < (uStack_78._4_4_ & 0x7ff00000))) &&
             ((*(int *)(iVar15 + 0x14) != 0 || (1 < *(int *)(iVar15 + 0x10))))) {
            iVar15 = FUN_00011334(iVar15,1);
            if (iVar15 == 0) goto LAB_00011aac;
            iVar17 = FUN_000113d6(iVar15,iVar18);
            if (0 < iVar17) {
LAB_00011dba:
              if ((iVar23 == 0) || (0x6b00000 < (uStack_78._4_4_ & 0x7ff00000))) {
                uVar8 = 0xffffffff;
                uStack_78._4_4_ = ~(~((uStack_78._4_4_ & 0x7ff00000) - 0x100000 >> 0x14) << 0x14);
LAB_00011f08:
                uStack_78 = (double)CONCAT44(uStack_78._4_4_,uVar8);
              }
              else if ((uStack_78._4_4_ & 0x7ff00000) < 0x3700001) goto LAB_00011dd8;
            }
          }
        }
        else {
          if (iVar17 != 0) {
            dVar28 = (double)FUN_000218ec(iVar15,iVar18);
            uVar10 = in_fpscr & 0xfffffff;
            uVar22 = uVar10 | (uint)(dVar28 == 2.0) << 0x1e;
            in_fpscr = uVar22 | (uint)(2.0 <= dVar28) << 0x1d;
            iVar17 = (uint)uStack_78;
            uVar24 = uStack_78._4_4_;
            if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar22 >> 0x1e,0)) {
              dVar28 = dVar28 * 0.5;
              dVar29 = dVar28;
              if (iVar26 == 0) {
                dVar29 = -dVar28;
              }
            }
            else if (iVar26 == 0) {
              if ((uint)uStack_78 == 0) {
                if (((ulonglong)uStack_78 & 0xfffff00000000) == 0) {
                  if (dVar28 < 1.0) {
                    dVar28 = 0.5;
                  }
                  else {
                    dVar28 = dVar28 * 0.5;
                  }
                  in_fpscr = uVar10;
                  dVar29 = -dVar28;
                  goto LAB_00012000;
                }
              }
              else if (((uint)uStack_78 == 1) && (uStack_78._4_4_ == 0)) goto LAB_00011dd8;
              dVar28 = 1.0;
              dVar29 = -1.0;
            }
            else {
              dVar28 = 1.0;
              dVar29 = 1.0;
            }
LAB_00012000:
            uVar10 = uStack_78._4_4_ & 0x7ff00000;
            if (uVar10 == 0x7fe00000) {
              uStack_78 = (double)CONCAT44(uStack_78._4_4_ + 0xfcb00000,(uint)uStack_78);
              dVar27 = (double)FUN_000122e8(&uStack_78);
              dVar29 = uStack_78 +
                       (double)(((ulonglong)dVar29 & 0xffffffff00000000) +
                               ((ulonglong)dVar29 & 0xffffffff)) * dVar27;
              uStack_78._4_4_ = (uint)((ulonglong)dVar29 >> 0x20);
              if ((uStack_78._4_4_ & 0x7ff00000) < 0x7ca00000) {
                uStack_78._0_4_ = SUB84(dVar29,0);
                uStack_78 = (double)CONCAT44(uStack_78._4_4_ + 0x3500000,(uint)uStack_78);
                goto LAB_000120c8;
              }
              if ((uVar24 == 0x7fefffff) && (iVar17 == -1)) goto LAB_00011aac;
              uStack_78 = 1.79769313486232e+308;
            }
            else {
              if ((iVar23 != 0) && (uVar10 < 0x6a00001)) {
                uVar22 = in_fpscr & 0xfffffff | (uint)(dVar28 == 2147483647.0) << 0x1e;
                in_fpscr = uVar22 | (uint)(2147483647.0 <= dVar28) << 0x1d;
                if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) {
                  iVar17 = (uint)(0.0 < dVar28) * (int)(longlong)dVar28;
                  if (iVar17 == 0) {
                    iVar17 = 1;
                  }
                  dVar28 = (double)VectorUnsignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                  dVar29 = dVar28;
                  if (iVar26 == 0) {
                    dVar29 = -dVar28;
                  }
                }
                dVar29 = (double)CONCAT44(((int)((ulonglong)dVar29 >> 0x20) + 0x6b00000) - uVar10,
                                          SUB84(dVar29,0));
              }
              dVar27 = (double)FUN_000122e8(&uStack_78);
              uStack_78 = uStack_78 +
                          (double)(((ulonglong)dVar29 & 0xffffffff00000000) +
                                  ((ulonglong)dVar29 & 0xffffffff)) * dVar27;
LAB_000120c8:
              if ((iVar23 == 0) && (uVar10 == (uStack_78._4_4_ & 0x7ff00000))) {
                dVar29 = (double)VectorSignedToFloat((int)(longlong)dVar28,
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar28 = dVar28 - dVar29;
                if ((iVar26 == 0) &&
                   (((uint)uStack_78 == 0 && (((ulonglong)uStack_78 & 0xfffff00000000) == 0)))) {
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (0.24999995 <= dVar28) goto LAB_00012112;
                }
                else if ((0.4999999 <= dVar28) &&
                        (uVar10 = in_fpscr & 0xfffffff | (uint)(dVar28 < 0.5000001) << 0x1f |
                                  (uint)(dVar28 == 0.5000001) << 0x1e,
                        in_fpscr = uVar10 | (uint)NAN(dVar28) << 0x1c,
                        bVar2 = (byte)(uVar10 >> 0x18),
                        (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
                goto LAB_00012112;
                goto LAB_0001212c;
              }
            }
LAB_00012112:
            FUN_00011004(iStack_80);
            FUN_00011004(iVar19);
            FUN_00011004(iVar18);
            FUN_00011004(iVar15);
            goto LAB_00011c7c;
          }
          if (iVar26 == 0) {
            if ((((ulonglong)uStack_78 & 0xfffff00000000) == 0) && ((uint)uStack_78 == 0))
            goto LAB_00011dba;
          }
          else if ((uStack_78._4_4_ & 0xfffff) == 0xfffff) {
            if ((iVar23 == 0) || (0x6a00000 < (uStack_78._4_4_ & 0x7ff00000))) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = -1 << (0x6b - ((uStack_78._4_4_ & 0x7ff00000) >> 0x14) & 0xff);
            }
            if ((uint)uStack_78 == uVar6) {
              if ((uStack_78._4_4_ != 0x7fefffff) || ((uint)uStack_78 != 0xffffffff)) {
                uVar8 = 0;
                uStack_78._4_4_ = (uStack_78._4_4_ & 0x7ff00000) + 0x100000;
                goto LAB_00011f08;
              }
              goto LAB_00011aac;
            }
          }
          if (uStack_90 == 0) {
            uStack_90 = uStack_a0;
            uVar6 = (uint)uStack_78;
          }
          else {
            uVar6 = uStack_78._4_4_;
          }
          if ((uStack_90 & uVar6) == 0) goto LAB_0001212c;
          if (iVar26 == 0) {
            uVar8 = FUN_0001164c(&uStack_78,iVar23);
            uStack_78 = dVar28 - (double)CONCAT44(extraout_s1_00,uVar8);
            if (uStack_78 == 0.0) goto LAB_00011dd8;
          }
          else {
            uVar8 = FUN_0001164c(&uStack_78,iVar23);
            uStack_78 = dVar28 + (double)CONCAT44(extraout_s1,uVar8);
          }
        }
LAB_0001212c:
        FUN_00011004(iStack_80);
        FUN_00011004(iVar19);
        FUN_00011004(iVar18);
        FUN_00011004(iVar21);
        FUN_00011004(iVar15);
        if ((iVar23 == 0) ||
           (uStack_78 = uStack_78 * 1.232595164407831e-32,
           ((ulonglong)uStack_78 & 0x7ff0000000000000) != 0)) goto LAB_00012176;
        goto LAB_0001216e;
      }
      goto LAB_00011aa4;
    }
    uVar10 = -uVar16 & 0xf;
    if (uVar10 != 0) {
      uStack_78 = uStack_78 / (double)(&DAT_000349c0)[uVar10];
    }
    uVar16 = (int)-uVar16 >> 4;
    if (uVar16 == 0) goto LAB_00011c40;
    if ((int)uVar16 < 0x20) {
      if ((uVar16 & 0x10) == 0) {
        iVar23 = 0;
      }
      else {
        iVar23 = 0x6a;
      }
      pdVar13 = (double *)&DAT_00034ac8;
      dVar28 = uStack_78;
      for (; 0 < (int)uVar16; uVar16 = (int)uVar16 >> 1) {
        if ((int)(uVar16 << 0x1f) < 0) {
          dVar28 = dVar28 * *pdVar13;
        }
        pdVar13 = pdVar13 + 1;
      }
      if (iVar23 != 0) {
        uStack_78._4_4_ = (uint)((ulonglong)dVar28 >> 0x20);
        iVar15 = -((uStack_78._4_4_ & 0x7fffffff) >> 0x14);
        uVar16 = iVar15 + 0x6b;
        if (0 < (int)uVar16) {
          if ((int)uVar16 < 0x20) {
            uStack_78._0_4_ = SUB84(dVar28,0);
            uStack_78 = (double)CONCAT44(uStack_78._4_4_,(uint)uStack_78 & -1 << (uVar16 & 0xff));
            dVar28 = uStack_78;
          }
          else if ((int)uVar16 < 0x35) {
            uStack_78 = (double)((ulonglong)(uStack_78._4_4_ & -1 << (iVar15 + 0x4bU & 0xff)) <<
                                0x20);
            dVar28 = uStack_78;
          }
          else {
            uStack_78 = 4.008336720017946e-292;
            dVar28 = uStack_78;
          }
        }
      }
      uStack_78 = dVar28;
      in_fpscr = in_fpscr & 0xfffffff;
      if (uStack_78 == 0.0) goto LAB_00011b84;
      goto LAB_00011c42;
    }
LAB_00011b84:
    iVar15 = 0;
    iVar18 = 0;
    iVar21 = 0;
    iVar19 = 0;
LAB_00011dd8:
    uStack_78 = 0.0;
  }
  else {
    if ((uVar16 & 0xf) != 0) {
      uStack_78 = uStack_78 * (double)(&DAT_000349c0)[uVar16 & 0xf];
    }
    if ((uVar16 & 0xfffffff0) == 0) goto LAB_00011c40;
    if ((int)(uVar16 & 0xfffffff0) < 0x135) {
      iVar15 = 0;
      dVar28 = uStack_78;
      for (iVar23 = (int)uVar16 >> 4; 1 < iVar23; iVar23 = iVar23 >> 1) {
        if (iVar23 << 0x1f < 0) {
          dVar28 = dVar28 * (double)(&DAT_00034aa0)[iVar15];
        }
        iVar15 = iVar15 + 1;
      }
      uStack_78._4_4_ = (uint)((ulonglong)dVar28 >> 0x20);
      uStack_78._0_4_ = SUB84(dVar28,0);
      uStack_78 = (double)CONCAT44(uStack_78._4_4_ + -0x3500000,(uint)uStack_78);
      dVar28 = uStack_78 * (double)(&DAT_00034aa0)[iVar15];
      uStack_78._4_4_ = (uint)((ulonglong)dVar28 >> 0x20);
      if ((uStack_78._4_4_ & 0x7ff00000) < 0x7ca00001) {
        if ((uStack_78._4_4_ & 0x7ff00000) < 0x7c900001) {
          uStack_78._0_4_ = SUB84(dVar28,0);
          uStack_78 = (double)CONCAT44(uStack_78._4_4_ + 0x3500000,(uint)uStack_78);
        }
        else {
          uStack_78 = 1.79769313486232e+308;
        }
        goto LAB_00011c40;
      }
    }
LAB_00011aa4:
    iVar15 = 0;
    iVar18 = 0;
    iVar21 = 0;
    iVar19 = 0;
LAB_00011aac:
    uStack_78 = INFINITY;
  }
  if (iVar21 != 0) {
    FUN_00011004(iStack_80);
    FUN_00011004(iVar19);
    FUN_00011004(iVar18);
    FUN_00011004(iVar21);
    FUN_00011004(iVar15);
  }
LAB_0001216e:
  puVar9 = (undefined4 *)FUN_00009138();
  *puVar9 = 0x22;
LAB_00012176:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbStack_84;
  }
  if (iStack_9c != 0) {
    uStack_78 = -uStack_78;
  }
  return uStack_78;
}
