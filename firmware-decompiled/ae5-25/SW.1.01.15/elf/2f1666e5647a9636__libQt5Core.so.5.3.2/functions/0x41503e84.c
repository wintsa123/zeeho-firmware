// 功能：实现 qdtoa：处理相关业务逻辑；调用 feholdexcept、FUN_41502778、FUN_41502784、FUN_41502788、FUN_4150288c，使用字符串 "Infinity"，并访问全局量 LAB_41503f08，按多分支选择处理路径。
// 名称：qdtoa
// 地址：0x41503e84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qdtoa(double, int, int, int*, int*, char**, char**) */

char * qdtoa(double param_1,int param_2,int param_3,int *param_4,int *param_5,char **param_6,
            char **param_7)

{
  longlong lVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  void *__ptr;
  void *__ptr_00;
  void *pvVar7;
  void *pvVar8;
  double *pdVar9;
  int iVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  uint extraout_r3;
  char *pcVar14;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar15;
  uint extraout_r3_02;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  char *local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_70;
  uint local_6c;
  undefined1 auStack_54 [12];
  double local_48;
  double local_40;
  double local_38;

  feholdexcept((fenv_t *)auStack_54);
  local_48 = param_1;
  uVar5 = FUN_41502778(SUB84(param_1,0));
  if ((int)uVar5 < 0) {
    *param_5 = 1;
    FUN_41502784(&local_48,uVar5 & 0x7fffffff);
  }
  else {
    *param_5 = 0;
  }
  dVar23 = local_48;
  uVar5 = FUN_41502778(SUB84(local_48,0));
  if ((~uVar5 & 0x7ff00000) == 0) {
    *param_4 = 9999;
    iVar6 = FUN_41502788();
    if ((extraout_r3 & 0xfffff) == 0 && iVar6 == 0) {
      if (param_6 == (char **)0x0) {
        local_84 = "Infinity";
        goto LAB_41503f08;
      }
      local_84 = "Infinity";
      pcVar14 = "";
    }
    else {
      if (param_6 == (char **)0x0) {
        local_84 = "NaN";
        goto LAB_41503f08;
      }
      local_84 = "NaN";
      pcVar14 = "";
    }
    *param_6 = pcVar14;
    goto LAB_41503f08;
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (dVar23 == 0.0) {
    *param_4 = 1;
    if (param_6 == (char **)0x0) {
      local_84 = "0";
    }
    else {
      local_84 = "0";
      *param_6 = "";
    }
    goto LAB_41503f08;
  }
  __ptr = (void *)FUN_4150288c(auStack_54 + 8,auStack_54 + 4);
  dVar23 = local_48;
  uVar5 = FUN_41502778(SUB84(local_48,0));
  if ((uVar5 & 0x7fffffff) >> 0x14 == 0) {
    iVar6 = 1;
    iVar22 = auStack_54._4_4_ + auStack_54._8_4_;
    uVar25 = FUN_41502788(auStack_54._4_4_,uVar5,&local_40,iVar22 + 0x432);
    if (extraout_r3_01 < 0x21) {
      uVar5 = (uint)uVar25 << (0x20U - extraout_r3_01 & 0xff);
    }
    else {
      uVar5 = (uint)uVar25 >> (iVar22 + 0x412U & 0xff) |
              (int)((ulonglong)uVar25 >> 0x20) << (0x40U - extraout_r3_01 & 0xff);
    }
    iVar22 = iVar22 + -1;
    local_40 = (double)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    iVar21 = FUN_41502778();
    FUN_41502784(extraout_r2_00,iVar21 + -0x1f00000);
  }
  else {
    local_40 = dVar23;
    FUN_41502784(&local_40,uVar5 & 0xfffff);
    iVar6 = 0;
    uVar5 = FUN_41502778(SUB84(local_40,0));
    FUN_41502784(extraout_r2,uVar5 | 0x3ff00000);
    iVar22 = extraout_r3_00 + -0x3ff;
  }
  dVar23 = (double)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
  dVar23 = (local_40 - 1.5) * 0.289529654602168 + 0.1760912590558 + dVar23 * 0.301029995663981;
  uVar5 = (uint)(longlong)dVar23;
  in_fpscr = in_fpscr & 0xfffffff;
  if ((dVar23 < 0.0) &&
     (dVar24 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3), dVar23 != dVar24)) {
    uVar5 = uVar5 - 1;
  }
  if (uVar5 < 0x17) {
    dVar23 = *(double *)(&DAT_4161f2f0 + uVar5 * 8);
    uVar17 = in_fpscr | (uint)(dVar23 < local_48) << 0x1f | (uint)(dVar23 == local_48) << 0x1e;
    in_fpscr = uVar17 | (uint)(NAN(dVar23) || NAN(local_48)) << 0x1c;
    bVar2 = (byte)(uVar17 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar5 = uVar5 - 1;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_80 = (auStack_54._4_4_ - iVar22) + -1;
  if (local_80 < 0) {
    iVar22 = 1 - (auStack_54._4_4_ - iVar22);
    local_80 = 0;
  }
  else {
    iVar22 = 0;
  }
  if ((int)uVar5 < 0) {
    iVar22 = iVar22 - uVar5;
    iVar21 = -uVar5;
    local_6c = 0;
  }
  else {
    iVar21 = 0;
    local_80 = local_80 + uVar5;
    local_6c = uVar5;
  }
  if (9 < (uint)param_2) {
    uVar17 = 1;
    local_7c = 0;
switchD_415040a4_default:
    bVar13 = true;
    local_70 = 0;
    uVar16 = 0x12;
    uVar18 = 0xffffffff;
    uVar20 = 0xffffffff;
    goto LAB_415040cc;
  }
  local_7c = param_2;
  if (5 < param_2) {
    local_7c = param_2 + -4;
  }
  uVar17 = (uint)(param_2 < 6);
  local_70 = param_3;
  switch(local_7c) {
  case 2:
    bVar13 = false;
    break;
  case 3:
    bVar13 = false;
    goto LAB_41504146;
  case 4:
    bVar13 = true;
    break;
  case 5:
    bVar13 = true;
LAB_41504146:
    uVar18 = param_3 + uVar5;
    uVar20 = uVar18 + 1;
    uVar16 = uVar20;
    if ((int)uVar20 < 1) {
      uVar16 = 1;
    }
    goto LAB_415040cc;
  default:
    goto switchD_415040a4_default;
  }
  if (param_3 < 1) {
    local_70 = 1;
    uVar16 = 1;
    uVar18 = 1;
    uVar20 = 1;
  }
  else {
    uVar16 = param_3;
    uVar18 = param_3;
    uVar20 = param_3;
  }
LAB_415040cc:
  pcVar14 = malloc(uVar16 + 1);
  *param_7 = pcVar14;
  if (pcVar14 == (char *)0x0) {
    qBadAlloc();
  }
  local_84 = *param_7;
  if ((uVar20 < 0xf) && (uVar17 != 0)) {
    local_40 = local_48;
    if ((int)uVar5 < 1) {
      if (uVar5 == 0) {
        iVar10 = 2;
      }
      else {
        bVar4 = false;
        pdVar9 = (double *)&DAT_4161f3a8;
        iVar10 = 2;
        local_48 = local_48 * *(double *)(&DAT_4161f2f0 + (-uVar5 & 0xf) * 8);
        dVar23 = local_48;
        for (iVar15 = (int)-uVar5 >> 4; iVar15 != 0; iVar15 = iVar15 >> 1) {
          if (iVar15 << 0x1f < 0) {
            iVar10 = iVar10 + 1;
            bVar4 = true;
            dVar23 = dVar23 * *pdVar9;
          }
          pdVar9 = pdVar9 + 1;
        }
        if (bVar4) goto LAB_41504232;
      }
    }
    else {
      dVar23 = *(double *)(&DAT_4161f2f0 + (uVar5 & 0xf) * 8);
      uVar17 = (int)uVar5 >> 4;
      if ((uVar5 & 0x100) == 0) {
        iVar10 = 2;
      }
      else {
        uVar17 = uVar17 & 0xf;
        iVar10 = 3;
        local_48 = local_48 / 1e+256;
      }
      pdVar9 = (double *)&DAT_4161f3a8;
      for (; uVar17 != 0; uVar17 = (int)uVar17 >> 1) {
        if ((int)(uVar17 << 0x1f) < 0) {
          iVar10 = iVar10 + 1;
          dVar23 = dVar23 * *pdVar9;
        }
        pdVar9 = pdVar9 + 1;
      }
      dVar23 = local_48 / dVar23;
LAB_41504232:
      local_48 = dVar23;
    }
    if (((bVar3) && (in_fpscr = in_fpscr & 0xfffffff, local_48 < 1.0)) && (uVar20 != 0)) {
      if (0 < (int)uVar18) {
        iVar10 = iVar10 + 1;
        local_48 = local_48 * 10.0;
        uVar17 = uVar18;
        goto LAB_415042b0;
      }
LAB_41504308:
      local_48 = local_40;
      goto LAB_415040e6;
    }
    uVar17 = uVar20;
LAB_415042b0:
    dVar23 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = dVar23 * local_48 + 7.0;
    iVar10 = FUN_41502778();
    FUN_41502784(&local_38,iVar10 + -0x3400000);
    if (uVar17 != 0) {
      pcVar14 = local_84 + uVar17;
      uVar16 = extraout_r3_02;
      if (bVar13) {
        local_38 = 0.5 / *(double *)(&DAT_4161f2e8 + uVar17 * 8) - local_38;
        pcVar11 = local_84;
        while( true ) {
          lVar1 = (longlong)local_48;
          dVar23 = (double)VectorSignedToFloat((int)lVar1,(byte)(in_fpscr >> 0x16) & 3);
          local_48 = local_48 - dVar23;
          pcVar12 = pcVar11 + 1;
          *pcVar11 = (char)lVar1 + '0';
          if (local_48 < local_38) break;
          dVar23 = 1.0 - local_48;
          uVar17 = in_fpscr & 0xfffffff | (uint)(local_38 < dVar23) << 0x1f |
                   (uint)(local_38 == dVar23) << 0x1e;
          in_fpscr = uVar17 | (uint)(NAN(local_38) || NAN(dVar23)) << 0x1c;
          bVar2 = (byte)(uVar17 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_4150446a;
          if (pcVar12 == pcVar14) goto LAB_41504308;
          local_38 = local_38 * 10.0;
          local_48 = local_48 * 10.0;
          pcVar11 = pcVar12;
        }
      }
      else {
        local_38 = *(double *)(&DAT_4161f2e8 + uVar17 * 8) * local_38;
        pcVar11 = local_84;
        while( true ) {
          lVar1 = (longlong)local_48;
          dVar23 = (double)VectorSignedToFloat((int)lVar1,(byte)(in_fpscr >> 0x16) & 3);
          local_48 = local_48 - dVar23;
          pcVar12 = pcVar11 + 1;
          *pcVar11 = (char)lVar1 + '0';
          if (pcVar12 == pcVar14) break;
          local_48 = local_48 * 10.0;
          pcVar11 = pcVar12;
        }
        in_fpscr = in_fpscr & 0xfffffff;
        if (local_38 + 0.5 < local_48) {
LAB_4150446a:
          pcVar14 = pcVar12;
          do {
            pcVar12 = pcVar14;
            pcVar14 = pcVar12 + -1;
            if (*pcVar14 != '9') goto LAB_41504484;
          } while (local_84 != pcVar14);
          uVar16 = uVar16 + 1;
          *local_84 = '0';
LAB_41504484:
          *pcVar14 = *pcVar14 + '\x01';
        }
        else {
          if (0.5 - local_38 <= local_48) goto LAB_41504308;
          do {
            pcVar12 = pcVar14;
            pcVar14 = pcVar12 + -1;
          } while (pcVar12[-1] == '0');
        }
      }
      uVar5 = uVar16;
      goto LAB_4150449e;
    }
    local_48 = local_48 - 5.0;
    in_fpscr = in_fpscr & 0xfffffff;
    if (local_48 <= local_38) {
      if (-local_38 <= local_48) goto LAB_41504308;
      goto LAB_41504744;
    }
    pvVar19 = (void *)0x0;
    pvVar8 = (void *)0x0;
    uVar5 = extraout_r3_02;
LAB_41504132:
    uVar5 = uVar5 + 1;
    *local_84 = '1';
    pcVar12 = local_84 + 1;
    pvVar7 = pvVar19;
    __ptr_00 = pvVar8;
LAB_41504716:
    pvVar19 = (void *)0x0;
LAB_41504718:
    free(pvVar7);
    if (__ptr_00 != (void *)0x0) {
      if ((pvVar19 != (void *)0x0) && (__ptr_00 != pvVar19)) {
        free(pvVar19);
      }
      free(__ptr_00);
    }
  }
  else {
LAB_415040e6:
    if (((int)auStack_54._8_4_ < 0) || (0xe < (int)uVar5)) {
      iVar10 = iVar21;
      local_78 = iVar22;
      if (bVar13) {
        if (local_7c < 2) {
          if (iVar6 == 0) {
            uVar17 = 0x36 - auStack_54._4_4_;
          }
          else {
            uVar17 = auStack_54._8_4_ + 0x433;
          }
          iVar6 = iVar21;
        }
        else {
          iVar10 = uVar20 - 1;
          if (iVar21 < iVar10) {
            local_6c = local_6c + (iVar10 - iVar21);
            iVar6 = 0;
          }
          else {
            iVar6 = iVar21 - iVar10;
            iVar10 = iVar21;
          }
          uVar17 = uVar20;
          if ((int)uVar20 < 0) {
            uVar17 = 0;
            local_78 = iVar22 - uVar20;
          }
        }
        iVar22 = iVar22 + uVar17;
        local_80 = local_80 + uVar17;
        __ptr_00 = (void *)FUN_41502866(1);
        *(undefined4 *)((int)__ptr_00 + 0x10) = 1;
        *(undefined4 *)((int)__ptr_00 + 0x14) = 1;
        iVar21 = iVar6;
      }
      else {
        __ptr_00 = (void *)0x0;
      }
      if ((0 < local_78) && (0 < local_80)) {
        iVar6 = local_78;
        if (local_80 <= local_78) {
          iVar6 = local_80;
        }
        iVar22 = iVar22 - iVar6;
        local_78 = local_78 - iVar6;
        local_80 = local_80 - iVar6;
      }
      if (iVar10 != 0) {
        if (bVar13) {
          pvVar7 = __ptr;
          if (0 < iVar21) {
            __ptr_00 = (void *)FUN_41502e84(__ptr_00,iVar21);
            pvVar7 = (void *)FUN_41502ba4(__ptr_00,__ptr);
            free(__ptr);
          }
          iVar10 = iVar10 - iVar21;
          __ptr = pvVar7;
          if (iVar10 == 0) goto LAB_41504588;
        }
        __ptr = (void *)FUN_41502e84(__ptr,iVar10);
      }
LAB_41504588:
      pvVar7 = (void *)FUN_41502866(1);
      *(undefined4 *)((int)pvVar7 + 0x10) = 1;
      *(undefined4 *)((int)pvVar7 + 0x14) = 1;
      if ((int)local_6c < 1) {
        if (local_7c < 2) goto LAB_4150469a;
LAB_415046d6:
        bVar4 = false;
LAB_415046ca:
        if (local_6c != 0) goto LAB_415045ae;
        iVar6 = 1;
      }
      else {
        pvVar7 = (void *)FUN_41502e84(pvVar7,local_6c);
        if (local_7c < 2) {
LAB_4150469a:
          iVar6 = FUN_41502788(SUB84(local_48,0));
          if (iVar6 != 0) goto LAB_415046d6;
          uVar17 = FUN_41502778();
          bVar4 = false;
          if (((uVar17 & 0xfffff) == 0) && (bVar4 = false, (uVar17 & 0x7ff00000) != 0)) {
            iVar22 = iVar22 + 1;
            bVar4 = true;
            local_80 = local_80 + 1;
          }
          goto LAB_415046ca;
        }
        bVar4 = false;
LAB_415045ae:
        iVar6 = FUN_41502794(*(undefined4 *)((int)pvVar7 + *(int *)((int)pvVar7 + 0x10) * 4 + 0x10))
        ;
        iVar6 = 0x20 - iVar6;
      }
      uVar17 = iVar6 + local_80 & 0x1f;
      iVar6 = 0;
      if (uVar17 == 0) {
LAB_415045d8:
        iVar6 = iVar6 + 0x1c;
        iVar22 = iVar22 + iVar6;
        local_78 = local_78 + iVar6;
        local_80 = local_80 + iVar6;
      }
      else {
        iVar6 = 0x20 - uVar17;
        if (4 < iVar6) {
          iVar6 = -uVar17;
          goto LAB_415045d8;
        }
        if (iVar6 != 4) goto LAB_415045d8;
      }
      if (0 < iVar22) {
        __ptr = (void *)FUN_415029ba(__ptr,iVar22);
      }
      if (0 < local_80) {
        pvVar7 = (void *)FUN_415029ba(pvVar7,local_80);
      }
      if ((bVar3) && (iVar6 = FUN_41502830(__ptr,pvVar7), iVar6 < 0)) {
        uVar5 = uVar5 - 1;
        __ptr = (void *)FUN_4150294c(__ptr,10,0);
        uVar20 = uVar18;
        if (bVar13) {
          __ptr_00 = (void *)FUN_4150294c(__ptr_00,10,0);
          if ((0 < (int)uVar18) || (local_7c < 3)) goto LAB_41504758;
        }
        else if ((0 < (int)uVar18) || (local_7c < 3)) goto LAB_41504952;
LAB_415046f2:
        if (uVar20 == 0) {
          pvVar7 = (void *)FUN_4150294c(pvVar7,5,0);
          iVar6 = FUN_41502830(__ptr,pvVar7);
          pvVar19 = pvVar7;
          pvVar8 = __ptr_00;
          if (0 < iVar6) goto LAB_41504132;
        }
        goto LAB_4150470e;
      }
      if (((int)uVar20 < 1) && (2 < local_7c)) goto LAB_415046f2;
      uVar18 = uVar20;
      if (bVar13) {
LAB_41504758:
        pvVar19 = __ptr_00;
        if (0 < local_78) {
          pvVar19 = (void *)FUN_415029ba(__ptr_00,local_78);
        }
        if (bVar4) {
          iVar6 = FUN_41502866(*(undefined4 *)((int)pvVar19 + 4));
          memcpy((void *)(iVar6 + 0xc),(void *)((int)pvVar19 + 0xc),
                 (*(int *)((int)pvVar19 + 0x10) + 2) * 4);
          __ptr_00 = (void *)FUN_415029ba(iVar6,1);
        }
        else {
          __ptr_00 = pvVar19;
        }
        pcVar14 = local_84;
LAB_4150479c:
        pcVar12 = pcVar14 + 1;
        iVar6 = FUN_41502a82(__ptr,pvVar7);
        uVar17 = iVar6 + 0x30;
        iVar22 = FUN_41502830(__ptr,pvVar19);
        pvVar8 = (void *)FUN_41502cb8(pvVar7,__ptr_00);
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          local_80 = FUN_41502830(__ptr);
        }
        else {
          local_80 = 1;
        }
        free(pvVar8);
        if ((local_80 == 0 && local_7c == 0) &&
           (iVar21 = FUN_41502788(SUB84(local_48,0)), -1 < iVar21 << 0x1f)) {
          if (uVar17 == 0x39) {
LAB_4150486c:
            *pcVar14 = '9';
            goto LAB_41504874;
          }
          if (0 < iVar22) {
LAB_41504816:
            uVar17 = iVar6 + 0x31;
          }
LAB_415047f8:
          *pcVar14 = (char)uVar17;
          goto LAB_41504718;
        }
        if ((iVar22 < 0) ||
           ((iVar22 == 0 && local_7c == 0 &&
            (iVar22 = FUN_41502788(SUB84(local_48,0)), -1 < iVar22 << 0x1f)))) {
          if (0 < local_80) {
            __ptr = (void *)FUN_415029ba(__ptr,1);
            iVar22 = FUN_41502830(__ptr,pvVar7);
            if ((0 < iVar22) || ((iVar22 == 0 && ((uVar17 & 1) != 0)))) {
              if (uVar17 != 0x39) goto LAB_41504816;
              goto LAB_4150486c;
            }
          }
          goto LAB_415047f8;
        }
        if (0 < local_80) {
          if (uVar17 == 0x39) goto LAB_4150486c;
          *pcVar14 = (char)iVar6 + '1';
          goto LAB_41504718;
        }
        *pcVar14 = (char)uVar17;
        if (pcVar12 != local_84 + uVar18) {
          __ptr = (void *)FUN_4150294c(__ptr,10,0);
          pcVar14 = pcVar12;
          if (pvVar19 == __ptr_00) {
            __ptr_00 = (void *)FUN_4150294c(pvVar19,10,0);
            pvVar19 = __ptr_00;
          }
          else {
            pvVar19 = (void *)FUN_4150294c(pvVar19,10,0);
            __ptr_00 = (void *)FUN_4150294c(__ptr_00,10,0);
          }
          goto LAB_4150479c;
        }
      }
      else {
LAB_41504952:
        pcVar14 = local_84;
        while( true ) {
          iVar6 = FUN_41502a82(__ptr,pvVar7);
          uVar17 = iVar6 + 0x30;
          *pcVar14 = (char)uVar17;
          if ((int)uVar20 <= (int)(pcVar14 + 1) - (int)local_84) break;
          __ptr = (void *)FUN_4150294c(__ptr,10,0);
          pcVar14 = pcVar14 + 1;
        }
        if ((int)uVar20 < 1) {
          uVar20 = 1;
        }
        pcVar12 = local_84 + uVar20;
        pvVar19 = (void *)0x0;
      }
      __ptr = (void *)FUN_415029ba(__ptr,1);
      iVar6 = FUN_41502830(__ptr,pvVar7);
      if ((iVar6 < 1) && ((iVar6 != 0 || ((uVar17 & 1) == 0)))) {
        pcVar14 = pcVar12;
        do {
          pcVar12 = pcVar14;
          pcVar14 = pcVar12 + -1;
        } while (pcVar12[-1] == '0');
      }
      else {
LAB_41504874:
        pcVar14 = pcVar12;
        do {
          pcVar12 = pcVar14;
          pcVar14 = pcVar12 + -1;
          if (pcVar12[-1] != '9') {
            *pcVar14 = pcVar12[-1] + '\x01';
            goto LAB_41504718;
          }
        } while (local_84 != pcVar14);
        uVar5 = uVar5 + 1;
        *local_84 = '1';
      }
      goto LAB_41504718;
    }
    dVar23 = *(double *)(&DAT_4161f2f0 + uVar5 * 8);
    if (((int)local_70 < 0) && ((int)uVar20 < 1)) {
      if (uVar20 == 0) {
        pvVar7 = (void *)0x0;
        pvVar19 = (void *)0x0;
        __ptr_00 = (void *)0x0;
        pvVar8 = (void *)0x0;
        if (dVar23 * 5.0 < local_48) goto LAB_41504132;
      }
      else {
LAB_41504744:
        pvVar7 = (void *)0x0;
        __ptr_00 = pvVar7;
      }
LAB_4150470e:
      uVar5 = ~local_70;
      pcVar12 = local_84;
      goto LAB_41504716;
    }
    pcVar14 = local_84;
    do {
      iVar6 = (int)(longlong)(local_48 / dVar23);
      dVar24 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar24 = local_48 - dVar24 * dVar23;
      pcVar12 = pcVar14 + 1;
      *pcVar14 = (char)(longlong)(local_48 / dVar23) + '0';
      if (uVar20 == (int)pcVar12 - (int)local_84) {
        local_48 = dVar24 + dVar24;
        if ((dVar23 < local_48) || ((dVar23 == local_48 && (iVar6 << 0x1f < 0)))) {
          uVar16 = uVar5;
          goto LAB_4150446a;
        }
        break;
      }
      local_48 = dVar24 * 10.0;
      in_fpscr = in_fpscr & 0xfffffff;
      pcVar14 = pcVar12;
    } while (local_48 != 0.0);
  }
LAB_4150449e:
  free(__ptr);
  if (local_84 == pcVar12) {
    uVar5 = 0;
    pcVar12 = local_84 + 1;
    *local_84 = '0';
  }
  *pcVar12 = '\0';
  *param_4 = uVar5 + 1;
  if (param_6 != (char **)0x0) {
    *param_6 = pcVar12;
  }
LAB_41503f08:
  fesetenv((fenv_t *)auStack_54);
  return local_84;
}
