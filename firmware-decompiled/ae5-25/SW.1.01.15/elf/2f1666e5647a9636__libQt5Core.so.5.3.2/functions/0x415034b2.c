// 功能：实现 qstrtod：处理相关业务逻辑；调用 isspace、VectorUnsignedToFloat、FUN_41502778、FUN_41502784、FUN_41502866，操作全局量 LAB_41503564、LAB_415035b0，根据条件分支处理，包含循环遍历。
// 名称：qstrtod
// 地址：0x415034b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrtod(char const*, char const**, bool*) */

undefined4 qstrtod(char *param_1,char **param_2,bool *param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  undefined4 extraout_r2_01;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int extraout_r3;
  undefined4 uVar12;
  uint uVar13;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  uint extraout_r3_03;
  byte *pbVar14;
  byte *pbVar15;
  void *pvVar16;
  uint uVar17;
  byte *pbVar18;
  void *__ptr;
  byte *pbVar19;
  void *__ptr_00;
  int iVar20;
  void *__ptr_01;
  void *__ptr_02;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  bool bVar24;
  uint in_fpscr;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  double dVar26;
  double dVar27;
  longlong lVar28;
  int local_78;
  int local_74;
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  undefined8 local_50;
  double local_48;
  double local_40;

  if (param_3 != (bool *)0x0) {
    *param_3 = true;
  }
  local_50 = 0.0;
  pbVar14 = (byte *)param_1;
  do {
    pbVar21 = pbVar14;
    uVar17 = (uint)*pbVar21;
    pbVar14 = pbVar21 + 1;
    iVar4 = isspace(uVar17);
  } while (iVar4 != 0);
  if (uVar17 == 0x2d) {
    bVar3 = true;
    pbVar21 = pbVar14;
  }
  else {
    if (uVar17 == 0x2b) {
      pbVar21 = pbVar14;
    }
    bVar3 = false;
  }
  pbVar14 = (byte *)param_1;
  if (*pbVar21 == 0) goto LAB_41503564;
  pbVar14 = pbVar21;
  if (*pbVar21 == 0x30) {
    do {
      pbVar14 = pbVar14 + 1;
    } while (*pbVar14 == 0x30);
    if (*pbVar14 == 0) goto LAB_41503564;
    bVar24 = true;
    pbVar21 = pbVar14;
  }
  else {
    bVar24 = false;
  }
  pbVar19 = (byte *)0x0;
  iVar4 = 0;
  pbVar22 = (byte *)0x0;
  pbVar14 = pbVar21;
  while( true ) {
    pbVar9 = pbVar14 + 1;
    uVar17 = (uint)*pbVar14;
    pbVar15 = pbVar19;
    if (uVar17 < 0x30) break;
    if (0x39 < uVar17) {
      pbVar8 = (byte *)0x0;
      pbVar23 = (byte *)0x0;
      pbVar9 = pbVar14;
      goto LAB_415035b0;
    }
    if ((int)pbVar19 < 9) {
      pbVar22 = (byte *)((int)pbVar22 * 10 + uVar17 + -0x30);
    }
    else if ((int)pbVar19 < 0x10) {
      iVar4 = iVar4 * 10 + uVar17 + -0x30;
    }
    pbVar19 = pbVar19 + 1;
    pbVar14 = pbVar9;
  }
  if (uVar17 == 0x2e) {
    uVar17 = (uint)pbVar14[1];
    if (pbVar19 != (byte *)0x0) {
      pbVar8 = (byte *)0x0;
      pbVar23 = (byte *)0x0;
      goto LAB_415035f6;
    }
    while (pbVar8 = pbVar9 + ~(uint)pbVar14, uVar17 == 0x30) {
      pbVar9 = pbVar9 + 1;
      uVar17 = (uint)*pbVar9;
    }
    if (uVar17 - 0x31 < 9) {
      pbVar15 = (byte *)0x0;
      pbVar23 = pbVar8;
      pbVar8 = (byte *)0x0;
      pbVar21 = pbVar9;
      do {
        iVar20 = uVar17 - 0x30;
        pbVar14 = pbVar8 + 1;
        if (iVar20 != 0) {
          pbVar23 = pbVar23 + (int)(pbVar8 + 1);
          for (pbVar14 = pbVar15; pbVar8 + (int)pbVar15 != pbVar14; pbVar14 = pbVar14 + 1) {
            if ((int)pbVar14 < 9) {
              pbVar22 = (byte *)((int)pbVar22 * 10);
            }
            else if ((int)(pbVar14 + 1) < 0x11) {
              iVar4 = iVar4 * 10;
            }
          }
          pbVar14 = pbVar15 + (int)pbVar8;
          pbVar15 = pbVar15 + 1 + (int)pbVar8;
          if ((int)pbVar14 < 9) {
            pbVar22 = (byte *)((int)pbVar22 * 10 + iVar20);
          }
          else if ((int)pbVar15 < 0x11) {
            iVar4 = iVar4 * 10 + iVar20;
          }
          pbVar14 = (byte *)0x0;
        }
        pbVar8 = pbVar14;
        uVar17 = (uint)pbVar9[1];
        pbVar9 = pbVar9 + 1;
LAB_415035f6:
      } while (uVar17 - 0x30 < 10);
    }
    else {
      pbVar23 = (byte *)0x0;
      pbVar15 = (byte *)0x0;
    }
LAB_415035b0:
    if ((uVar17 & 0xffffffdf) == 0x45) {
      pbVar14 = (byte *)param_1;
      if ((pbVar15 == (byte *)0x0 && pbVar8 == (byte *)0x0) && !bVar24) goto LAB_41503564;
      uVar17 = (uint)pbVar9[1];
      if (uVar17 == 0x2b) {
        bVar1 = false;
LAB_41503680:
        uVar17 = (uint)pbVar9[2];
        pbVar18 = pbVar9 + 2;
      }
      else {
        if (uVar17 == 0x2d) {
          bVar1 = true;
          goto LAB_41503680;
        }
        pbVar18 = pbVar9 + 1;
        bVar1 = false;
      }
      param_1 = (char *)pbVar9;
      if (uVar17 - 0x30 < 10) {
        while (uVar17 == 0x30) {
          pbVar18 = pbVar18 + 1;
          uVar17 = (uint)*pbVar18;
        }
        if (uVar17 - 0x31 < 9) {
          pbVar14 = pbVar18;
          while( true ) {
            local_74 = uVar17 - 0x30;
            pbVar14 = pbVar14 + 1;
            if (9 < *pbVar14 - 0x30) break;
            uVar17 = local_74 * 10 + (uint)*pbVar14;
          }
          iVar20 = 19999;
          if (((int)pbVar14 - (int)pbVar18 < 9) && (local_74 < 20000)) {
            iVar20 = local_74;
          }
          if (bVar1) {
            iVar20 = -iVar20;
          }
          goto LAB_41503556;
        }
      }
      else {
        pbVar18 = pbVar9;
      }
      iVar20 = 0;
      pbVar14 = pbVar18;
    }
    else {
      iVar20 = 0;
      pbVar14 = pbVar9;
    }
  }
  else {
    pbVar8 = (byte *)0x0;
    pbVar23 = (byte *)0x0;
    iVar20 = 0;
  }
LAB_41503556:
  if (pbVar15 == (byte *)0x0) {
    if (!bVar24 && pbVar8 == (byte *)0x0) {
      pbVar14 = (byte *)param_1;
    }
    goto LAB_41503564;
  }
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = pbVar15;
  }
  uVar17 = iVar20 - (int)pbVar23;
  local_50 = (double)VectorUnsignedToFloat(pbVar22,(byte)(in_fpscr >> 0x16) & 3);
  pbVar9 = pbVar15;
  if (0xf < (int)pbVar15) {
    pbVar9 = (byte *)0x10;
  }
  if (9 < (int)pbVar15) {
    dVar26 = (double)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_50 = dVar26 + local_50 * *(double *)(&UNK_4161f2a8 + (int)pbVar9 * 8);
  }
  if ((int)pbVar15 < 0x10) {
    if (uVar17 == 0) goto LAB_41503564;
    if (0 < (int)uVar17) {
      if ((int)uVar17 < 0x17) {
        dVar26 = *(double *)(&DAT_4161f2f0 + uVar17 * 8);
      }
      else {
        if (0x25 - (int)pbVar15 < (int)uVar17) goto LAB_415037ae;
        local_50 = *(double *)(&DAT_4161f2f0 + (0xf - (int)pbVar15) * 8) * local_50;
        dVar26 = *(double *)(&DAT_4161f2f0 + (uVar17 - (0xf - (int)pbVar15)) * 8);
      }
      local_50 = local_50 * dVar26;
      goto LAB_41503564;
    }
    if (-0x17 < (int)uVar17) {
      local_50 = local_50 / *(double *)(&DAT_4161f2f0 + ((int)pbVar23 - iVar20) * 8);
      goto LAB_41503564;
    }
  }
LAB_415037ae:
  pbVar9 = pbVar15 + (uVar17 - (int)pbVar9);
  if ((int)pbVar9 < 1) {
    if (pbVar9 == (byte *)0x0) goto LAB_415038b4;
    uVar10 = -(int)pbVar9;
    if ((uVar10 & 0xf) != 0) {
      local_50 = local_50 / *(double *)(&DAT_4161f2f0 + (uVar10 & 0xf) * 8);
    }
    if ((uVar10 & 0xfffffff0) == 0) goto LAB_415038b4;
    iVar4 = (int)uVar10 >> 4;
    if ((int)(uVar10 & 0xfffffff0) < 0x1f1) {
      iVar11 = 0;
      bVar24 = false;
      dVar26 = local_50;
      for (; 1 < iVar4; iVar4 = iVar4 >> 1) {
        if (iVar4 << 0x1f < 0) {
          bVar24 = true;
          dVar26 = dVar26 * (double)(&DAT_4161f3d0)[iVar11];
        }
        iVar11 = iVar11 + 1;
      }
      if (bVar24) {
        local_50 = dVar26;
      }
      dVar26 = (double)(&DAT_4161f3d0)[iVar11] * local_50;
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar26 != 0.0) {
        local_50 = dVar26;
        goto LAB_415038b4;
      }
      if ((local_50 + local_50) * (double)(&DAT_4161f3d0)[iVar11] != 0.0) {
        local_50._0_4_ = 1;
        uVar12 = 0;
        goto LAB_415038a6;
      }
    }
    pvVar16 = (void *)0x0;
    __ptr_00 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    __ptr_02 = (void *)0x0;
    __ptr = (void *)0x0;
LAB_4150390e:
    local_50 = 0.0;
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
  }
  else {
    if (((uint)pbVar9 & 0xf) != 0) {
      local_50 = local_50 * *(double *)(&DAT_4161f2f0 + ((uint)pbVar9 & 0xf) * 8);
    }
    uVar10 = (uint)pbVar9 & 0xfffffff0;
    if (uVar10 == 0) goto LAB_415038b4;
    if ((int)uVar10 < 0x135) {
      iVar4 = (int)pbVar9 >> 4;
      if (uVar10 == 0) goto LAB_415038b4;
      iVar11 = 0;
      bVar24 = false;
      dVar26 = local_50;
      for (; iVar4 != 1; iVar4 = iVar4 >> 1) {
        if (iVar4 << 0x1f < 0) {
          bVar24 = true;
          dVar26 = dVar26 * (double)(&DAT_4161f3a8)[iVar11];
        }
        iVar11 = iVar11 + 1;
      }
      if (bVar24) {
        local_50 = dVar26;
      }
      iVar4 = FUN_41502778(SUB84(local_50,0));
      FUN_41502784(&local_50,iVar4 + -0x3500000);
      local_50 = (double)(&DAT_4161f3a8)[extraout_r3] * local_50;
      uVar10 = FUN_41502778();
      if ((uVar10 & 0x7ff00000) < 0x7ca00001) {
        if ((uVar10 & 0x7ff00000) < 0x7c900001) {
          FUN_41502784(extraout_r2,uVar10 + 0x3500000);
          goto LAB_415038b4;
        }
        local_50._0_4_ = 0xffffffff;
        uVar12 = 0x7fefffff;
LAB_415038a6:
        local_50 = (double)CONCAT44(uVar12,(undefined4)local_50);
LAB_415038b4:
        local_78 = 0;
        for (iVar4 = 1; iVar4 < (int)((uint)(pbVar15 + 8) / 9); iVar4 = iVar4 << 1) {
          local_78 = local_78 + 1;
        }
        __ptr = (void *)FUN_41502866(local_78);
        *(byte **)((int)__ptr + 0x14) = pbVar22;
        *(undefined4 *)((int)__ptr + 0x10) = 1;
        if ((int)pbVar19 < 10) {
          pbVar21 = pbVar21 + 10;
          pbVar19 = &DAT_00000009;
        }
        else {
          pbVar22 = pbVar21 + 9;
          pbVar9 = pbVar22;
          do {
            pbVar8 = pbVar9 + 1;
            __ptr = (void *)FUN_4150294c(__ptr,10,*pbVar9 - 0x30);
            pbVar9 = pbVar8;
          } while (pbVar8 != pbVar21 + (int)pbVar19);
          pbVar21 = pbVar19 + -8 + (int)pbVar22;
        }
        iVar4 = (int)pbVar19 - (int)pbVar21;
        for (; (int)(pbVar21 + iVar4) < (int)pbVar15; pbVar21 = pbVar21 + 1) {
          __ptr = (void *)FUN_4150294c(__ptr,10,*pbVar21 - 0x30);
        }
        pbVar23 = pbVar23 + -iVar20;
        if (-1 < (int)uVar17) {
          pbVar23 = (byte *)0x0;
        }
        uVar10 = uVar17 & ~((int)uVar17 >> 0x1f);
        do {
          __ptr_01 = (void *)FUN_41502866(*(undefined4 *)((int)__ptr + 4));
          memcpy((void *)((int)__ptr_01 + 0xc),(void *)((int)__ptr + 0xc),
                 (*(int *)((int)__ptr + 0x10) + 2) * 4);
          pvVar16 = (void *)FUN_4150288c(SUB84(local_50,0),&local_60,&local_5c);
          __ptr_00 = (void *)FUN_41502866(1);
          bVar24 = local_60 < 0;
          if (bVar24) {
            pbVar22 = pbVar23;
          }
          *(undefined4 *)((int)__ptr_00 + 0x10) = 1;
          *(undefined4 *)((int)__ptr_00 + 0x14) = 1;
          pbVar21 = (byte *)0x1;
          if (!bVar24) {
            pbVar21 = pbVar23;
          }
          if (bVar24) {
            uVar13 = uVar10 - local_60;
          }
          else {
            pbVar22 = pbVar21 + local_60;
            uVar13 = uVar10;
          }
          if (local_60 + local_5c < -0x3fd) {
            iVar4 = local_60 + 0x433;
          }
          else {
            iVar4 = 0x36 - local_5c;
          }
          pbVar19 = pbVar22 + iVar4;
          pbVar21 = (byte *)(iVar4 + uVar13);
          if ((int)pbVar22 < (int)uVar13) {
            pbVar9 = pbVar19;
          }
          else {
            pbVar9 = pbVar21;
          }
          if ((int)pbVar22 <= (int)pbVar9) {
            pbVar9 = pbVar22;
          }
          if (0 < (int)pbVar9) {
            pbVar19 = pbVar19 + -(int)pbVar9;
            pbVar21 = pbVar21 + -(int)pbVar9;
            pbVar22 = pbVar22 + -(int)pbVar9;
          }
          __ptr_02 = pvVar16;
          if (0 < (int)pbVar23) {
            __ptr_00 = (void *)FUN_41502e84(__ptr_00,pbVar23);
            __ptr_02 = (void *)FUN_41502ba4(__ptr_00,pvVar16);
            free(pvVar16);
          }
          if (0 < (int)pbVar19) {
            __ptr_02 = (void *)FUN_415029ba(__ptr_02,pbVar19);
          }
          if (0 < (int)uVar17) {
            __ptr_01 = (void *)FUN_41502e84(__ptr_01,uVar10);
          }
          if (0 < (int)pbVar21) {
            __ptr_01 = (void *)FUN_415029ba(__ptr_01,pbVar21);
          }
          if (0 < (int)pbVar22) {
            __ptr_00 = (void *)FUN_415029ba(__ptr_00,pbVar22);
          }
          pvVar16 = (void *)FUN_41502cb8(__ptr_02,__ptr_01);
          pbVar22 = *(byte **)((int)pvVar16 + 0xc);
          *(undefined4 *)((int)pvVar16 + 0xc) = 0;
          iVar4 = FUN_41502830(pvVar16,__ptr_00);
          uVar12 = SUB84(local_50,0);
          if (iVar4 < 0) {
            if (((pbVar22 == (byte *)0x0) && (iVar4 = FUN_41502788(uVar12), iVar4 == 0)) &&
               (uVar17 = FUN_41502778(), (uVar17 & 0xfffff) == 0)) {
              pvVar16 = (void *)FUN_415029ba(pvVar16,1);
              iVar4 = FUN_41502830(pvVar16,__ptr_00);
              if (0 < iVar4) {
LAB_41503b70:
                uVar17 = FUN_41502778(SUB84(local_50,0));
                FUN_41502784(&local_50,~(~((uVar17 & 0x7ff00000) - 0x100000 >> 0x14) << 0x14));
                uVar12 = 0xffffffff;
LAB_41503be6:
                local_50 = (double)CONCAT44(local_50._4_4_,uVar12);
              }
            }
            goto LAB_41503806;
          }
          if (iVar4 == 0) {
            uVar17 = FUN_41502778(uVar12);
            lVar28 = FUN_41502788(uVar17,uVar17 & 0xfffff,uVar17);
            if (pbVar22 == (byte *)0x0) {
              if (lVar28 == 0) goto LAB_41503b70;
            }
            else if (lVar28 == 0xfffffffffffff) {
              FUN_41502784(&local_50,(extraout_r2_00 & 0x7ff00000) + 0x100000);
              uVar12 = extraout_r3_00;
              goto LAB_41503be6;
            }
            if ((int)lVar28 << 0x1f < 0) {
              if (pbVar22 == (byte *)0x0) {
                uVar12 = FUN_41502d8c(uVar12);
                local_50 = local_50 - (double)CONCAT44(extraout_s1_00,uVar12);
                if (local_50 == 0.0) goto LAB_4150390e;
              }
              else {
                uVar12 = FUN_41502d8c(uVar12);
                local_50 = local_50 + (double)CONCAT44(extraout_s1,uVar12);
              }
            }
            goto LAB_41503806;
          }
          uVar12 = FUN_41502de0(pvVar16,&local_58);
          local_48 = (double)CONCAT44(extraout_s1_01,uVar12);
          uVar12 = FUN_41502de0(__ptr_00,&iStack_54);
          local_40 = (double)CONCAT44(extraout_s1_02,uVar12);
          if ((local_58 - iStack_54) +
              (*(int *)((int)pvVar16 + 0x10) - *(int *)((int)__ptr_00 + 0x10)) * 0x20 < 1) {
            iVar4 = FUN_41502778();
            iVar4 = iVar4 + extraout_r3_02 * -0x100000;
            pdVar5 = &local_40;
          }
          else {
            iVar4 = FUN_41502778(SUB84(local_48,0));
            iVar4 = iVar4 + extraout_r3_01 * 0x100000;
            pdVar5 = &local_48;
          }
          FUN_41502784(pdVar5,iVar4);
          dVar26 = local_48 / local_40;
          uVar12 = SUB84(local_50,0);
          uVar6 = FUN_41502778(uVar12);
          uVar13 = in_fpscr & 0xfffffff | (uint)(dVar26 == 2.0) << 0x1e;
          in_fpscr = uVar13 | (uint)(2.0 <= dVar26) << 0x1d;
          if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar13 >> 0x1e,0)) {
            dVar27 = dVar26 * 0.5;
            if (pbVar22 == (byte *)0x0) {
LAB_41503cc4:
              dVar26 = -dVar27;
            }
            else {
              dVar26 = dVar27;
            }
          }
          else if (pbVar22 == (byte *)0x0) {
            iVar4 = FUN_41502788();
            if (iVar4 == 0) {
              dVar27 = 1.0;
              if ((uVar6 & 0xfffff) == 0) {
                in_fpscr = in_fpscr & 0xfffffff;
                dVar27 = 0.5;
                if (1.0 <= dVar26) {
                  dVar27 = dVar26 * 0.5;
                }
                goto LAB_41503cc4;
              }
              dVar26 = -1.0;
            }
            else {
              if ((iVar4 == 1) && (uVar6 == 0)) goto LAB_4150390e;
              dVar27 = 1.0;
              dVar26 = -1.0;
            }
          }
          else {
            dVar27 = 1.0;
            dVar26 = 1.0;
          }
          uVar13 = uVar6 & 0x7ff00000;
          if (uVar13 == 0x7fe00000) {
            FUN_41502784(&local_50,uVar6 + 0xfcb00000);
            uVar25 = FUN_41502d8c(SUB84(local_50,0));
            local_50 = local_50 + (double)CONCAT44(extraout_s1_03,uVar25) * dVar26;
            uVar7 = FUN_41502778(SUB84(local_50,0));
            if ((uVar7 & 0x7ff00000) < 0x7ca00000) {
              FUN_41502784(&local_50,uVar7 + 0x3500000);
              goto LAB_41503dc4;
            }
            uVar25 = 0x7fefffff;
            if (uVar6 == 0x7fefffff) {
              iVar4 = FUN_41502788(uVar12);
              uVar25 = extraout_r2_01;
              if (iVar4 == -1) goto LAB_415037ee;
            }
            local_50 = (double)CONCAT44(uVar25,0xffffffff);
          }
          else {
            if (((uVar13 < 0x3400001) &&
                (uVar6 = in_fpscr & 0xfffffff | (uint)(dVar27 < 1.0) << 0x1f,
                in_fpscr = uVar6 | (uint)NAN(dVar27) << 0x1c,
                (byte)(uVar6 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) &&
               (dVar26 = (double)VectorSignedToFloat((int)(longlong)(dVar27 + 0.5),
                                                     (byte)(in_fpscr >> 0x16) & 3),
               pbVar22 == (byte *)0x0)) {
              dVar26 = -dVar26;
            }
            uVar12 = FUN_41502d8c(uVar12);
            local_50 = local_50 + (double)CONCAT44(extraout_s1_04,uVar12) * dVar26;
LAB_41503dc4:
            uVar6 = FUN_41502778(SUB84(local_50,0));
            if (uVar13 == (uVar6 & 0x7ff00000)) {
              dVar26 = (double)VectorSignedToFloat((int)(longlong)dVar27,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar27 = dVar27 - dVar26;
              if ((pbVar22 == (byte *)0x0) &&
                 (iVar4 = FUN_41502788(), (extraout_r3_03 & 0xfffff) == 0 && iVar4 == 0)) {
                in_fpscr = in_fpscr & 0xfffffff;
                if (dVar27 < 0.24999995) goto LAB_41503806;
              }
              else if ((dVar27 < 0.4999999) ||
                      (uVar13 = in_fpscr & 0xfffffff | (uint)(dVar27 < 0.5000001) << 0x1f |
                                (uint)(dVar27 == 0.5000001) << 0x1e,
                      in_fpscr = uVar13 | (uint)NAN(dVar27) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
                      !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
              goto LAB_41503806;
            }
          }
          free(__ptr_02);
          free(__ptr_01);
          free(__ptr_00);
          free(pvVar16);
        } while( true );
      }
    }
    pvVar16 = (void *)0x0;
    __ptr_00 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    __ptr_02 = (void *)0x0;
    __ptr = (void *)0x0;
LAB_415037ee:
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
    local_50 = INFINITY;
  }
  if (__ptr != (void *)0x0) {
LAB_41503806:
    free(__ptr_02);
    free(__ptr_01);
    free(__ptr_00);
    free(__ptr);
    free(pvVar16);
  }
LAB_41503564:
  if (param_2 != (char **)0x0) {
    *param_2 = (char *)pbVar14;
  }
  if (bVar3) {
    local_50 = -local_50;
  }
  return SUB84(local_50,0);
}
