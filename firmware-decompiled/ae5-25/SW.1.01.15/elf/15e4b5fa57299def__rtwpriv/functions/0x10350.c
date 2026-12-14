// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN_000101ca、FUN_00011596、VectorUnsignedToFloat、VectorSignedToFloat，使用字符串 "Infinity"，并访问全局量 LAB_000103b6，按多分支选择处理路径。
// 名称：FUN_00010350
// 地址：0x10350
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_00010350(undefined4 param_1,int param_2,uint param_3,uint param_4,int *param_5,
                   undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uVar11;
  double *pdVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint in_fpscr;
  uint uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined8 local_60;
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_3c;
  int local_38;
  int local_34 [2];

  local_60 = (double)CONCAT44(param_2,param_1);
  if (param_2 < 0) {
    *param_6 = 1;
    local_60 = ABS((double)CONCAT44(param_2,param_1));
  }
  else {
    *param_6 = 0;
  }
  dVar29 = local_60;
  uVar7 = local_60._4_4_;
  uVar22 = (uint)local_60;
  if ((local_60._4_4_ & 0x7ff00000) == 0x7ff00000) {
    *param_5 = 9999;
    if (((uint)local_60 == 0) && (((ulonglong)local_60 & 0xfffff00000000) == 0)) {
      uVar13 = 8;
      pcVar5 = "Infinity";
    }
    else {
      uVar13 = 3;
      pcVar5 = "NaN";
    }
LAB_000103b6:
    pcVar5 = (char *)FUN_000101ca(pcVar5,param_7,uVar13);
    return pcVar5;
  }
  uVar25 = in_fpscr & 0xfffffff;
  if (local_60 == 0.0) {
    uVar13 = 1;
    *param_5 = 1;
    pcVar5 = "0";
    goto LAB_000103b6;
  }
  iVar6 = FUN_00011596((uint)local_60,local_60._4_4_,local_34,&local_38);
  if (iVar6 == 0) {
    return (char *)0x0;
  }
  uVar15 = (local_60._4_4_ & 0x7fffffff) >> 0x14;
  if (uVar15 == 0) {
    iVar20 = local_34[0] + local_38;
    if (iVar20 < -0x411) {
      uVar15 = (uint)local_60 << (-iVar20 - 0x412U & 0xff);
    }
    else {
      uVar15 = (uint)local_60 >> (iVar20 + 0x412U & 0xff) |
               local_60._4_4_ << (-iVar20 - 0x3f2U & 0xff);
    }
    iVar20 = iVar20 + -1;
    bVar4 = true;
    uVar27 = VectorUnsignedToFloat(uVar15,(byte)(uVar25 >> 0x16) & 3);
    uVar15 = (uint)uVar27;
    uVar11 = (int)((ulonglong)uVar27 >> 0x20) + 0xfe100000;
  }
  else {
    iVar20 = uVar15 - 0x3ff;
    bVar4 = false;
    uVar11 = local_60._4_4_ & 0xfffff | 0x3ff00000;
    uVar15 = (uint)local_60;
  }
  dVar28 = (double)VectorSignedToFloat(iVar20,(byte)(uVar25 >> 0x16) & 3);
  dVar28 = ((double)CONCAT44(uVar11,uVar15) - 1.5) * 0.289529654602168 + 0.1760912590558 +
           dVar28 * 0.301029995663981;
  uVar15 = (uint)(longlong)dVar28;
  uVar25 = uVar25 & 0xfffffff;
  if ((dVar28 < 0.0) &&
     (dVar30 = (double)VectorSignedToFloat(uVar15,(byte)(uVar25 >> 0x16) & 3), dVar28 != dVar30)) {
    uVar15 = uVar15 - 1;
  }
  if (uVar15 < 0x17) {
    dVar28 = (double)(&DAT_000349c0)[uVar15];
    uVar11 = uVar25 | (uint)(dVar28 < local_60) << 0x1f | (uint)(dVar28 == local_60) << 0x1e;
    uVar25 = uVar11 | (uint)(NAN(dVar28) || NAN(local_60)) << 0x1c;
    bVar2 = (byte)(uVar11 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar25 >> 0x1c) & 1)) {
      uVar15 = uVar15 - 1;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar20 = (local_38 - iVar20) + -1;
  if (iVar20 < 0) {
    iVar21 = -iVar20;
    iVar20 = 0;
  }
  else {
    iVar21 = 0;
  }
  if ((int)uVar15 < 0) {
    iVar21 = iVar21 - uVar15;
    iVar14 = -uVar15;
    local_3c = 0;
  }
  else {
    iVar20 = iVar20 + uVar15;
    iVar14 = 0;
    local_3c = uVar15;
  }
  if (9 < param_3) {
    bVar1 = true;
    local_4c = 0;
switchD_0001051c_default:
    bVar10 = true;
    local_54 = 0xffffffff;
    local_48 = 0;
    param_4 = 0x12;
    uVar11 = 0xffffffff;
    goto LAB_00010588;
  }
  local_4c = param_3;
  if (5 < (int)param_3) {
    local_4c = param_3 - 4;
  }
  bVar1 = (int)param_3 < 6;
  local_48 = param_4;
  switch(local_4c) {
  case 2:
    bVar10 = false;
    break;
  case 3:
    bVar10 = false;
    goto LAB_0001053e;
  case 4:
    bVar10 = true;
    break;
  case 5:
    bVar10 = true;
LAB_0001053e:
    local_54 = param_4 + uVar15;
    uVar11 = local_54 + 1;
    param_4 = uVar11;
    if ((int)uVar11 < 1) {
      param_4 = 1;
    }
    goto LAB_00010588;
  default:
    goto switchD_0001051c_default;
  }
  if ((int)param_4 < 1) {
    local_54 = 1;
    uVar11 = 1;
    local_48 = 1;
    param_4 = 1;
  }
  else {
    uVar11 = param_4;
    local_54 = param_4;
  }
LAB_00010588:
  pcVar5 = (char *)FUN_000101a8(param_4);
  if (pcVar5 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((0xe < uVar11) || (!bVar1)) {
LAB_00010822:
    if ((-1 < local_34[0]) && ((int)uVar15 < 0xf)) {
      dVar28 = (double)(&DAT_000349c0)[uVar15];
      if ((-1 < (int)local_48) || (0 < (int)uVar11)) {
        pcVar17 = pcVar5;
        while( true ) {
          iVar20 = (int)(longlong)(dVar29 / dVar28);
          dVar30 = (double)VectorSignedToFloat(iVar20,(byte)(uVar25 >> 0x16) & 3);
          dVar30 = dVar29 - dVar30 * dVar28;
          pcVar19 = pcVar17 + 1;
          *pcVar17 = (char)(longlong)(dVar29 / dVar28) + '0';
          uVar25 = uVar25 & 0xfffffff;
          if (dVar30 == 0.0) break;
          if ((int)pcVar19 - (int)pcVar5 == uVar11) {
            uVar16 = uVar15;
            if ((dVar28 < dVar30 + dVar30) || ((dVar30 + dVar30 == dVar28 && (iVar20 << 0x1f < 0))))
            goto LAB_000108ca;
            break;
          }
          dVar29 = dVar30 * 10.0;
          pcVar17 = pcVar19;
        }
        goto LAB_00010d5c;
      }
      if (uVar11 != 0) goto LAB_00010abe;
      iVar23 = 0;
      iVar14 = 0;
      if (dVar28 * 5.0 < dVar29) {
        iVar23 = 0;
        iVar14 = 0;
        uVar16 = uVar15;
        goto LAB_00010ace;
      }
LAB_00010ac0:
      uVar15 = ~local_48;
      pcVar19 = pcVar5;
      goto LAB_00010ada;
    }
    if (bVar10) {
      if (bVar4) {
        iVar24 = local_34[0] + 0x433;
      }
      else {
        iVar24 = 0x36 - local_38;
      }
      iVar20 = iVar20 + iVar24;
      iVar23 = FUN_00011170(1);
      iVar24 = iVar21 + iVar24;
      if (iVar23 == 0) {
        return (char *)0x0;
      }
    }
    else {
      iVar23 = 0;
      iVar24 = iVar21;
    }
    if ((iVar21 != 0) && (0 < iVar20)) {
      if (iVar20 < iVar21) {
        iVar8 = iVar20;
      }
      else {
        iVar8 = iVar21;
      }
      iVar24 = iVar24 - iVar8;
      iVar21 = iVar21 - iVar8;
      iVar20 = iVar20 - iVar8;
    }
    if (iVar14 != 0) {
      if (bVar10) {
        iVar23 = FUN_0001125c(iVar23,iVar14);
        if (iVar23 == 0) {
          return (char *)0x0;
        }
        iVar14 = FUN_00011184(iVar23,iVar6);
        if (iVar14 == 0) {
          return (char *)0x0;
        }
        FUN_00011004(iVar6);
        iVar6 = iVar14;
      }
      else {
        iVar6 = FUN_0001125c(iVar6,iVar14);
        if (iVar6 == 0) {
          return (char *)0x0;
        }
      }
    }
    iVar14 = FUN_00011170(1);
    if (iVar14 == 0) {
      return (char *)0x0;
    }
    if ((local_3c != 0) && (iVar14 = FUN_0001125c(iVar14,local_3c), iVar14 == 0)) {
      return (char *)0x0;
    }
    if (((int)local_4c < 2) || (bVar10)) {
      if (uVar22 == 0) {
        if (((ulonglong)dVar29 & 0xfffff00000000) == 0) {
          uVar7 = uVar7 & 0x7fe00000;
          if (((ulonglong)dVar29 & 0x7fe0000000000000) != 0) {
            iVar24 = iVar24 + 1;
            iVar20 = iVar20 + 1;
            uVar7 = 1;
          }
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
    if (local_3c == 0) {
      iVar8 = 1;
    }
    else {
      iVar8 = FUN_00011130(*(undefined4 *)(iVar14 + *(int *)(iVar14 + 0x10) * 4 + 0x10));
      iVar8 = 0x20 - iVar8;
    }
    uVar22 = iVar8 + iVar20 & 0x1f;
    iVar8 = 0;
    if (uVar22 == 0) {
LAB_00010a16:
      iVar8 = iVar8 + 0x1c;
      iVar24 = iVar24 + iVar8;
      iVar21 = iVar21 + iVar8;
      iVar20 = iVar20 + iVar8;
    }
    else {
      iVar8 = 0x20 - uVar22;
      if (4 < iVar8) {
        iVar8 = -uVar22;
        goto LAB_00010a16;
      }
      if (iVar8 != 4) goto LAB_00010a16;
    }
    if ((0 < iVar24) && (iVar6 = FUN_00011334(iVar6,iVar24), iVar6 == 0)) {
      return (char *)0x0;
    }
    if ((0 < iVar20) && (iVar14 = FUN_00011334(iVar14,iVar20), iVar14 == 0)) {
      return (char *)0x0;
    }
    if (bVar3) {
      iVar20 = FUN_000113d6(iVar6,iVar14);
      if (iVar20 < 0) {
        uVar15 = uVar15 - 1;
        iVar6 = FUN_000110aa(iVar6,10,0);
        if (iVar6 == 0) {
          return (char *)0x0;
        }
        if ((bVar10) && (iVar23 = FUN_000110aa(iVar23,10,0), iVar23 == 0)) {
          return (char *)0x0;
        }
        uVar11 = local_54;
      }
    }
    if (((int)uVar11 < 1) && ((local_4c == 3 || (local_4c == 5)))) {
      iVar14 = FUN_000110aa(iVar14,5,0);
      if (iVar14 == 0) {
        return (char *)0x0;
      }
      if (uVar11 == 0) {
        iVar20 = FUN_000113d6(iVar6,iVar14);
        uVar16 = uVar15;
        if (0 < iVar20) goto LAB_00010ace;
      }
      goto LAB_00010ac0;
    }
    if (bVar10) {
      iVar20 = iVar23;
      if ((iVar21 < 1) || (iVar20 = FUN_00011334(iVar23,iVar21), iVar20 != 0)) {
        if (uVar7 == 0) {
          iVar23 = iVar20;
        }
        else {
          iVar21 = FUN_00010f70(*(undefined4 *)(iVar20 + 4));
          if (iVar21 == 0) {
            return (char *)0x0;
          }
          FUN_0000d8a4(iVar21 + 0xc,iVar20 + 0xc,(*(int *)(iVar20 + 0x10) + 2) * 4);
          iVar23 = FUN_00011334(iVar21,1);
          if (iVar23 == 0) {
            return (char *)0x0;
          }
        }
        pcVar17 = pcVar5;
        while( true ) {
          iVar21 = FUN_00010202(iVar6,iVar14);
          uVar7 = iVar21 + 0x30;
          iVar24 = FUN_000113d6(iVar6,iVar20);
          iVar8 = FUN_00011414(iVar14,iVar23);
          if (iVar8 == 0) break;
          if (*(int *)(iVar8 + 0xc) == 0) {
            iVar9 = FUN_000113d6(iVar6,iVar8);
          }
          else {
            iVar9 = 1;
          }
          FUN_00011004(iVar8);
          if (((iVar9 == 0) && (local_4c != 1)) && (((ulonglong)dVar29 & 1) == 0)) {
            if (uVar7 != 0x39) {
              pcVar19 = pcVar17 + 1;
              if (0 < iVar24) {
                uVar7 = iVar21 + 0x31;
              }
              *pcVar17 = (char)uVar7;
              goto LAB_00010d3a;
            }
LAB_00010c6c:
            pcVar19 = pcVar17 + 1;
            *pcVar17 = '9';
            goto LAB_00010d04;
          }
          if ((iVar24 < 0) || (((iVar24 == 0 && (local_4c != 1)) && (((ulonglong)dVar29 & 1) == 0)))
             ) {
            if (((*(int *)(iVar6 + 0x14) != 0) || (1 < *(int *)(iVar6 + 0x10))) && (0 < iVar9)) {
              iVar6 = FUN_00011334(iVar6,1);
              if (iVar6 == 0) {
                return (char *)0x0;
              }
              iVar24 = FUN_000113d6(iVar6,iVar14);
              if ((0 < iVar24) || ((iVar24 == 0 && ((uVar7 & 1) != 0)))) {
                if (uVar7 == 0x39) goto LAB_00010c6c;
                uVar7 = iVar21 + 0x31;
              }
            }
            pcVar19 = pcVar17 + 1;
            *pcVar17 = (char)uVar7;
            goto LAB_00010d3a;
          }
          pcVar19 = pcVar17 + 1;
          if (0 < iVar9) {
            if (uVar7 == 0x39) goto LAB_00010c6c;
            *pcVar17 = (char)iVar21 + '1';
            goto LAB_00010d3a;
          }
          *pcVar17 = (char)uVar7;
          if ((int)pcVar19 - (int)pcVar5 == uVar11) goto LAB_00010ce2;
          iVar6 = FUN_000110aa(iVar6,10,0);
          if (iVar6 == 0) {
            return (char *)0x0;
          }
          pcVar17 = pcVar19;
          if (iVar20 == iVar23) {
            iVar23 = FUN_000110aa(iVar20,10,0);
            if (iVar23 == 0) {
              return (char *)0x0;
            }
            iVar20 = iVar23;
          }
          else {
            iVar20 = FUN_000110aa(iVar20,10,0);
            if (iVar20 == 0) {
              return (char *)0x0;
            }
            iVar23 = FUN_000110aa(iVar23,10,0);
            if (iVar23 == 0) {
              return (char *)0x0;
            }
          }
        }
      }
LAB_00010d78:
      return (char *)0x0;
    }
    pcVar17 = pcVar5;
LAB_00010ca6:
    iVar20 = FUN_00010202(iVar6,iVar14);
    uVar7 = iVar20 + 0x30;
    pcVar19 = pcVar17 + 1;
    *pcVar17 = (char)uVar7;
    if ((*(int *)(iVar6 + 0x14) == 0) && (*(int *)(iVar6 + 0x10) < 2)) {
      iVar20 = 0;
      goto LAB_00010d3a;
    }
    if ((int)pcVar19 - (int)pcVar5 < (int)uVar11) goto code_r0x00010cca;
    iVar20 = 0;
LAB_00010ce2:
    iVar6 = FUN_00011334(iVar6,1);
    if (iVar6 == 0) {
      return (char *)0x0;
    }
    iVar21 = FUN_000113d6(iVar6,iVar14);
    if ((iVar21 < 1) && ((iVar21 != 0 || ((uVar7 & 1) == 0)))) {
      pcVar17 = pcVar19;
      do {
        pcVar19 = pcVar17;
        pcVar17 = pcVar19 + -1;
      } while (pcVar19[-1] == '0');
      goto LAB_00010d3a;
    }
LAB_00010d04:
    pcVar17 = pcVar19;
    do {
      pcVar19 = pcVar17;
      pcVar17 = pcVar19 + -1;
      if (pcVar19[-1] != '9') {
        *pcVar17 = pcVar19[-1] + '\x01';
        goto LAB_00010d3a;
      }
    } while (pcVar5 != pcVar17);
    uVar15 = uVar15 + 1;
    *pcVar5 = '1';
  }
  else {
    if ((int)uVar15 < 1) {
      if (uVar15 == 0) {
        iVar23 = 2;
      }
      else {
        iVar23 = 2;
        local_60 = local_60 * (double)(&DAT_000349c0)[-uVar15 & 0xf];
        pdVar12 = (double *)&DAT_00034aa0;
        for (iVar24 = (int)-uVar15 >> 4; iVar24 != 0; iVar24 = iVar24 >> 1) {
          if (iVar24 << 0x1f < 0) {
            iVar23 = iVar23 + 1;
            local_60 = local_60 * *pdVar12;
          }
          pdVar12 = pdVar12 + 1;
        }
      }
    }
    else {
      uVar16 = (int)uVar15 >> 4;
      dVar28 = (double)(&DAT_000349c0)[uVar15 & 0xf];
      pdVar12 = (double *)&DAT_00034aa0;
      if ((uVar16 & 0x10) == 0) {
        iVar23 = 2;
      }
      else {
        local_60 = local_60 / 1e+256;
        uVar16 = uVar16 & 0xf;
        iVar23 = 3;
      }
      for (; uVar16 != 0; uVar16 = (int)uVar16 >> 1) {
        if ((int)(uVar16 << 0x1f) < 0) {
          dVar28 = dVar28 * *pdVar12;
          iVar23 = iVar23 + 1;
        }
        pdVar12 = pdVar12 + 1;
      }
      local_60 = local_60 / dVar28;
    }
    if (((!bVar3) || (uVar25 = uVar25 & 0xfffffff, 1.0 <= local_60)) || (uVar11 == 0)) {
      uVar16 = uVar15;
      uVar18 = uVar11;
    }
    else {
      if ((int)local_54 < 1) goto LAB_00010822;
      iVar23 = iVar23 + 1;
      local_60 = local_60 * 10.0;
      uVar16 = uVar15 - 1;
      uVar18 = local_54;
    }
    dVar28 = local_60;
    dVar30 = (double)VectorSignedToFloat(iVar23,(byte)(uVar25 >> 0x16) & 3);
    dVar30 = dVar30 * local_60 + 7.0;
    local_60._4_4_ = (uint)((ulonglong)dVar30 >> 0x20);
    local_60._0_4_ = SUB84(dVar30,0);
    local_60 = (double)CONCAT44(local_60._4_4_ + -0x3400000,(uint)local_60);
    if (uVar18 != 0) {
      if (bVar10) {
        local_60 = 0.5 / (double)(&DAT_000349c0)[uVar18 - 1] - local_60;
        pcVar17 = pcVar5;
        while( true ) {
          dVar30 = (double)VectorSignedToFloat((int)(longlong)dVar28,(byte)(uVar25 >> 0x16) & 3);
          dVar30 = dVar28 - dVar30;
          uVar25 = uVar25 & 0xfffffff;
          pcVar19 = pcVar17 + 1;
          *pcVar17 = (char)(longlong)dVar28 + '0';
          if (dVar30 < local_60) break;
          if (1.0 - dVar30 < local_60) goto LAB_000108ca;
          if ((int)uVar18 <= (int)pcVar19 - (int)pcVar5) goto LAB_00010822;
          dVar28 = dVar30 * 10.0;
          local_60 = local_60 * 10.0;
          pcVar17 = pcVar19;
        }
      }
      else {
        dVar30 = (double)(&DAT_000349c0)[uVar18 - 1];
        pcVar17 = pcVar5;
        while( true ) {
          pcVar19 = pcVar17 + 1;
          dVar26 = (double)VectorSignedToFloat((int)(longlong)dVar28,(byte)(uVar25 >> 0x16) & 3);
          dVar26 = dVar28 - dVar26;
          uVar25 = uVar25 & 0xfffffff;
          if (dVar26 == 0.0) {
            uVar18 = (int)pcVar19 - (int)pcVar5;
          }
          *pcVar17 = (char)(longlong)dVar28 + '0';
          if ((int)pcVar19 - (int)pcVar5 == uVar18) break;
          dVar28 = dVar26 * 10.0;
          pcVar17 = pcVar19;
        }
        if (dVar30 * local_60 + 0.5 < dVar26) {
LAB_000108ca:
          pcVar17 = pcVar19;
          do {
            pcVar19 = pcVar17;
            pcVar17 = pcVar19 + -1;
            if (pcVar19[-1] != '9') goto LAB_000108e4;
          } while (pcVar5 != pcVar17);
          uVar16 = uVar16 + 1;
          *pcVar5 = '0';
LAB_000108e4:
          *pcVar17 = *pcVar17 + '\x01';
          uVar15 = uVar16;
          goto LAB_00010d5c;
        }
        if (0.5 - dVar30 * local_60 <= dVar26) goto LAB_00010822;
        pcVar17 = pcVar19;
        do {
          pcVar19 = pcVar17;
          pcVar17 = pcVar19 + -1;
        } while (pcVar19[-1] == '0');
      }
      uVar15 = uVar16;
      goto LAB_00010d5c;
    }
    uVar25 = uVar25 & 0xfffffff;
    if (dVar28 - 5.0 <= local_60) {
      if (-local_60 <= dVar28 - 5.0) goto LAB_00010822;
LAB_00010abe:
      iVar23 = 0;
      iVar14 = iVar23;
      goto LAB_00010ac0;
    }
    iVar23 = 0;
    iVar14 = 0;
LAB_00010ace:
    uVar15 = uVar16 + 1;
    *pcVar5 = '1';
    pcVar19 = pcVar5 + 1;
LAB_00010ada:
    iVar20 = 0;
  }
LAB_00010d3a:
  FUN_00011004(iVar14);
  if (iVar23 != 0) {
    if ((iVar20 != 0) && (iVar20 != iVar23)) {
      FUN_00011004(iVar20);
    }
    FUN_00011004(iVar23);
  }
LAB_00010d5c:
  FUN_00011004(iVar6);
  *pcVar19 = '\0';
  *param_5 = uVar15 + 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = pcVar19;
  }
  return pcVar5;
code_r0x00010cca:
  iVar6 = FUN_000110aa(iVar6,10,0);
  pcVar17 = pcVar19;
  if (iVar6 == 0) goto LAB_00010d78;
  goto LAB_00010ca6;
}
