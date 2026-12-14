// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000210e8、FUN_00021944、FUN_000216bc、VectorUnsignedToFloat、setusershell，使用字符串 "inity"，并访问全局量 LAB_00021d1a，根据条件分支处理。
// 名称：FUN_00021cb8
// 地址：0x21cb8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00021cb8(byte *param_1,undefined4 *param_2,uint *param_3,uint *param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  int iVar28;
  uint in_fpscr;
  double dVar29;
  double dVar30;
  double dVar31;
  int local_c4;
  uint local_bc;
  byte *local_b4;
  int local_b0;
  uint local_ac;
  int local_a8;
  int local_a0;
  uint local_94;
  int local_84;
  undefined1 auStack_80 [4];
  uint local_7c;
  uint local_78;
  byte *local_74;
  int local_70;
  uint local_6c;
  undefined8 local_68;

  uVar21 = *param_3;
  local_7c = 0;
  local_68 = 0.0;
  local_70 = 0;
  local_74 = param_1;
  while( true ) {
    bVar2 = *local_74;
    if (0xd < bVar2) {
      if (bVar2 == 0x2b) {
        local_a8 = 0;
      }
      else {
        if (bVar2 != 0x2d) {
          if (bVar2 == 0x20) goto LAB_00021d1a;
          goto LAB_00021d20;
        }
        local_a8 = 1;
      }
      pbVar1 = local_74 + 1;
      local_74 = local_74 + 1;
      if (*pbVar1 != 0) goto LAB_00021d24;
      goto LAB_00021d14;
    }
    if (bVar2 < 9) break;
LAB_00021d1a:
    local_74 = local_74 + 1;
  }
  if (bVar2 == 0) {
LAB_00021d14:
    local_7c = 6;
LAB_00021d58:
    local_a8 = 0;
    local_74 = param_1;
    goto LAB_00022b42;
  }
LAB_00021d20:
  local_a8 = 0;
LAB_00021d24:
  if (*local_74 == 0x30) {
    if ((local_74[1] == 0x58) || (local_74[1] == 0x78)) {
      local_7c = FUN_000210e8(&local_74,param_3,param_4,&local_70,local_a8);
      if (local_7c == 7) {
        return 7;
      }
      if (local_7c != 6) goto LAB_00022b42;
      goto LAB_00021d58;
    }
    do {
      pbVar22 = local_74 + 1;
      pbVar1 = local_74 + 1;
      local_74 = pbVar22;
    } while (*pbVar1 == 0x30);
    if (*pbVar1 == 0) goto LAB_00022b42;
    bVar27 = true;
  }
  else {
    bVar27 = false;
  }
  local_94 = param_3[4];
  iVar8 = 0;
  iVar23 = 0;
  local_c4 = 0;
  local_b4 = local_74;
  while( true ) {
    uVar11 = (uint)*local_74;
    iVar6 = iVar23;
    if (uVar11 < 0x30) break;
    if (0x39 < uVar11) goto LAB_00021e8a;
    if (iVar23 < 9) {
      local_c4 = local_c4 * 10 + (uVar11 - 0x30);
    }
    else if (iVar23 < 0x10) {
      iVar8 = iVar8 * 10 + (uVar11 - 0x30);
    }
    iVar23 = iVar23 + 1;
    local_74 = local_74 + 1;
  }
  if (uVar11 == 0x2e) {
    uVar11 = (uint)local_74[1];
    if (iVar23 != 0) {
      iVar10 = 0;
      iVar5 = 0;
      local_74 = local_74 + 1;
      goto LAB_00021e80;
    }
    iVar19 = 0;
    local_74 = local_74 + 1;
    while (uVar11 == 0x30) {
      iVar19 = iVar19 + 1;
      uVar11 = (uint)local_74[1];
      local_74 = local_74 + 1;
    }
    if (uVar11 - 0x31 < 9) {
      iVar10 = 0;
      local_b4 = local_74;
      iVar5 = iVar19;
      do {
        iVar12 = uVar11 - 0x30;
        iVar19 = iVar10 + 1;
        iVar28 = iVar6;
        if (iVar12 != 0) {
          iVar5 = iVar5 + iVar19;
          while (iVar13 = iVar28 + 1, iVar13 - iVar6 < iVar19) {
            if (iVar28 < 9) {
              local_c4 = local_c4 * 10;
              iVar28 = iVar13;
            }
            else {
              iVar28 = iVar13;
              if (iVar13 < 0x11) {
                iVar8 = iVar8 * 10;
              }
            }
          }
          if (-1 < iVar10) {
            iVar6 = iVar6 + iVar10;
          }
          iVar28 = iVar6 + 1;
          if (iVar6 < 9) {
            local_c4 = local_c4 * 10 + iVar12;
          }
          else if (iVar28 < 0x11) {
            iVar8 = iVar8 * 10 + iVar12;
          }
          iVar19 = 0;
        }
        iVar10 = iVar19;
        uVar11 = (uint)local_74[1];
        iVar6 = iVar28;
        local_74 = local_74 + 1;
LAB_00021e80:
      } while (uVar11 - 0x30 < 10);
    }
    else {
      iVar5 = 0;
      iVar10 = iVar19;
      iVar23 = 0;
    }
    bVar3 = true;
  }
  else {
LAB_00021e8a:
    iVar10 = 0;
    iVar5 = 0;
    bVar3 = false;
  }
  pbVar1 = local_74;
  local_74 = pbVar1;
  if ((uVar11 & 0xffffffdf) != 0x45) goto LAB_00021f44;
  if (((iVar6 == 0) && (iVar10 == 0)) && (!bVar27)) goto LAB_00021fe6;
  uVar11 = (uint)local_74[1];
  if (uVar11 == 0x2b) {
    bVar4 = false;
LAB_00021ed0:
    uVar11 = (uint)local_74[2];
    local_74 = local_74 + 2;
  }
  else {
    if (uVar11 == 0x2d) {
      bVar4 = true;
      goto LAB_00021ed0;
    }
    bVar4 = false;
    local_74 = local_74 + 1;
  }
  param_1 = pbVar1;
  if (uVar11 - 0x30 < 10) {
    while (pbVar1 = local_74, uVar11 == 0x30) {
      uVar11 = (uint)local_74[1];
      local_74 = local_74 + 1;
    }
    if (8 < uVar11 - 0x31) goto LAB_00021f44;
    while( true ) {
      iVar28 = uVar11 - 0x30;
      pbVar22 = local_74 + 1;
      uVar11 = (uint)local_74[1];
      local_74 = pbVar22;
      if (9 < (uVar11 - 0x30 & 0xff)) break;
      uVar11 = iVar28 * 10 + uVar11;
    }
    iVar19 = 19999;
    if (((int)pbVar22 - (int)pbVar1 < 9) && (iVar28 < 19999)) {
      iVar19 = iVar28;
    }
    if (bVar4) {
      iVar19 = -iVar19;
    }
  }
  else {
    local_74 = pbVar1;
LAB_00021f44:
    iVar19 = 0;
  }
  if (iVar6 == 0) {
    if ((iVar10 != 0) || (bVar27)) goto LAB_00022b42;
    if (bVar3) {
LAB_00021fe6:
      local_7c = 6;
      local_74 = param_1;
      goto LAB_00022b42;
    }
    bVar27 = false;
    if (uVar11 != 0x4e) {
      if (uVar11 < 0x4f) {
        if (uVar11 == 0x49) goto LAB_00021f78;
      }
      else if (uVar11 == 0x69) {
LAB_00021f78:
        iVar23 = FUN_00021944(&local_74,&DAT_00032f2f);
        if (iVar23 != 0) {
          local_74 = local_74 + -1;
          iVar23 = FUN_00021944(&local_74,"inity");
          if (iVar23 == 0) {
            local_74 = local_74 + 1;
          }
          local_7c = 3;
          goto LAB_00022af8;
        }
      }
      else if (uVar11 == 0x6e) goto LAB_00021fac;
      goto LAB_00021fe6;
    }
LAB_00021fac:
    iVar23 = FUN_00021944(&local_74,&DAT_00032f38);
    if (iVar23 == 0) goto LAB_00021fe6;
    local_7c = 4;
    *param_4 = param_3[2] + 1;
    if (*local_74 == 0x28) {
      local_7c = FUN_000216bc(&local_74,param_3,param_5);
    }
LAB_00022af8:
    *param_4 = param_3[2] + 1;
LAB_00022b02:
    if (!bVar27) goto LAB_00022b42;
  }
  else {
    uVar11 = iVar19 - iVar5;
    uVar14 = param_3[3] & 3;
    local_7c = 1;
    if (uVar14 == 2) {
      local_ac = 2 - local_a8;
    }
    else if (uVar14 == 3) {
      local_ac = local_a8 + 1;
    }
    else {
      local_ac = 1 - uVar14;
      if (1 < uVar14) {
        local_ac = 0;
      }
    }
    local_68 = (double)VectorUnsignedToFloat(local_c4,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = iVar6;
    if (0xf < iVar6) {
      iVar5 = 0x10;
    }
    if (iVar23 == 0) {
      iVar23 = iVar6;
    }
    if (9 < iVar5) {
      dVar30 = (double)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      local_68 = dVar30 + local_68 * *(double *)("void setusershell()" + iVar5 * 8 + 0x11);
    }
    if ((0x35 < (int)uVar21) || (0xf < iVar6)) goto LAB_00022172;
    if (uVar11 == 0) {
      bVar27 = true;
LAB_00022086:
      iVar8 = FUN_00021a54(&local_68,param_3,param_4,param_5,bVar27,local_ac,&local_7c);
      if (iVar8 != 0) {
        if (local_7c == 7) {
          return 7;
        }
        goto LAB_00022b42;
      }
      uVar14 = 0;
    }
    else {
      if ((int)uVar11 < 1) {
        if (-0x17 < (int)uVar11) {
          local_68 = local_68 / (double)(&DAT_000349c0)[-uVar11];
LAB_00022154:
          bVar27 = false;
          goto LAB_00022086;
        }
      }
      else {
        if ((int)uVar11 < 0x17) {
          iVar8 = *(int *)(&DAT_00035018 + uVar11 * 4);
          local_6c = (uint)local_68;
          if ((uint)local_68 == 0) {
            local_6c = local_68._4_4_ | 0x100000;
            iVar10 = FUN_00011050(&local_6c);
            iVar10 = 0x15 - iVar10;
          }
          else {
            iVar10 = FUN_00011050(&local_6c);
            iVar10 = 0x35 - iVar10;
          }
          bVar27 = iVar10 + iVar8 < 0x36;
          local_68 = local_68 * (double)(&DAT_000349c0)[uVar11];
          goto LAB_00022086;
        }
        if ((int)uVar11 <= 0x25 - iVar6) {
          local_68 = local_68 * (double)(&DAT_000349c0)[0xf - iVar6] *
                     (double)(&DAT_000349c0)[uVar11 - (0xf - iVar6)];
          goto LAB_00022154;
        }
      }
LAB_00022172:
      uVar14 = uVar11;
    }
    uVar14 = (iVar6 - iVar5) + uVar14;
    if ((int)uVar14 < 1) {
      if (uVar14 != 0) {
        uVar14 = -uVar14;
        if ((uVar14 & 0xf) != 0) {
          local_68 = local_68 / (double)(&DAT_000349c0)[uVar14 & 0xf];
        }
        if ((uVar14 & 0xfffffff0) != 0) {
          iVar5 = 0;
          pdVar9 = (double *)&DAT_00034a78;
          for (iVar8 = (int)uVar14 >> 4; 0xf < iVar8; iVar8 = iVar8 + -0x10) {
            uVar14 = local_68._4_4_ & 0x7fffffff;
            local_68 = (double)((ulonglong)local_68 & 0x800fffffffffffff | 0x3ff0000000000000);
            local_68 = local_68 * 1e-256;
            iVar5 = iVar5 + ((uVar14 >> 0x14) - 0x3ff);
          }
          iVar5 = (((local_68._4_4_ & 0x7fffffff) >> 0x14) - 0x3ff) + iVar5;
          local_68 = (double)((ulonglong)local_68 & 0x800fffffffffffff | 0x3ff0000000000000);
          for (; 0 < iVar8; iVar8 = iVar8 >> 1) {
            if (iVar8 << 0x1f < 0) {
              local_68 = local_68 * *pdVar9;
            }
            pdVar9 = pdVar9 + 1;
          }
          goto LAB_000222ce;
        }
      }
LAB_000221a6:
      iVar5 = 0;
    }
    else {
      if ((uVar14 & 0xf) != 0) {
        local_68 = local_68 * (double)(&DAT_000349c0)[uVar14 & 0xf];
      }
      if ((uVar14 & 0xfffffff0) == 0) goto LAB_000221a6;
      iVar5 = 0;
      pdVar9 = (double *)&DAT_00034aa0;
      for (iVar8 = (int)uVar14 >> 4; 0xf < iVar8; iVar8 = iVar8 + -0x10) {
        uVar14 = local_68._4_4_ & 0x7fffffff;
        local_68 = (double)((ulonglong)local_68 & 0x800fffffffffffff | 0x3ff0000000000000);
        local_68 = local_68 * 1e+256;
        iVar5 = iVar5 + ((uVar14 >> 0x14) - 0x3ff);
      }
      iVar5 = (((local_68._4_4_ & 0x7fffffff) >> 0x14) - 0x3ff) + iVar5;
      local_68 = (double)((ulonglong)local_68 & 0x800fffffffffffff | 0x3ff0000000000000);
      for (; iVar8 != 0; iVar8 = iVar8 >> 1) {
        if (iVar8 << 0x1f < 0) {
          local_68 = local_68 * *pdVar9;
        }
        pdVar9 = pdVar9 + 1;
      }
    }
LAB_000222ce:
    local_70 = FUN_00011596((uint)local_68,local_68._4_4_,&local_6c,&local_78);
    if (local_70 == 0) {
      return 7;
    }
    local_6c = iVar5 + local_6c;
    iVar8 = local_78 - uVar21;
    if (0 < iVar8) {
      FUN_000215a8(local_70,iVar8);
      local_6c = iVar8 + local_6c;
      local_78 = uVar21;
    }
    local_bc = (local_6c + local_78) - uVar21;
    if ((int)(param_3[2] + 1) < (int)local_bc) {
      bVar27 = false;
      goto LAB_00022ae6;
    }
    uVar14 = param_3[1];
    if ((int)uVar14 <= (int)local_bc) {
      bVar27 = false;
LAB_000223a2:
      iVar23 = FUN_0002185c(local_b4,iVar23,iVar6,local_c4,1);
      if (iVar23 == 0) {
        return 7;
      }
      uVar24 = -uVar11 & (int)uVar11 >> 0x1f;
      iVar8 = 0;
      while( true ) {
        local_b4 = (byte *)FUN_00010f70(*(undefined4 *)(iVar23 + 4));
        if (local_b4 == (byte *)0x0) {
          return 7;
        }
        FUN_0000d8a4((int)local_b4 + 0xc,iVar23 + 0xc,(*(int *)(iVar23 + 0x10) + 2) * 4);
        iVar6 = FUN_00010f70(*(undefined4 *)(local_70 + 4));
        if (iVar6 == 0) {
          return 7;
        }
        FUN_0000d8a4(iVar6 + 0xc,local_70 + 0xc,(*(int *)(local_70 + 0x10) + 2) * 4);
        iVar5 = local_78 - iVar8;
        iVar10 = iVar8 + local_6c;
        local_b0 = FUN_00011170(1);
        if (local_b0 == 0) {
          return 7;
        }
        uVar25 = uVar11 & ~((int)uVar11 >> 0x1f);
        if (iVar10 < 0) {
          uVar20 = uVar25 - iVar10;
          uVar18 = uVar24;
        }
        else {
          uVar18 = uVar24 + iVar10;
          uVar20 = uVar25;
        }
        iVar10 = (iVar10 + iVar5) - uVar21;
        iVar19 = (uVar21 + 1) - iVar5;
        if (iVar10 < (int)uVar14) {
          iVar19 = iVar19 + (iVar10 - uVar14);
        }
        uVar26 = uVar18 + iVar19;
        uVar20 = iVar19 + uVar20;
        if ((int)uVar26 < (int)uVar20) {
          uVar15 = uVar26;
        }
        else {
          uVar15 = uVar20;
        }
        if ((int)uVar18 <= (int)uVar15) {
          uVar15 = uVar18;
        }
        if (0 < (int)uVar15) {
          uVar26 = uVar26 - uVar15;
          uVar20 = uVar20 - uVar15;
          uVar18 = uVar18 - uVar15;
        }
        local_c4 = iVar6;
        if (uVar24 != 0) {
          local_b0 = FUN_0001125c(local_b0);
          if (local_b0 == 0) {
            return 7;
          }
          local_c4 = FUN_00011184(local_b0,iVar6);
          if (local_c4 == 0) {
            return 7;
          }
          FUN_00011004(iVar6);
        }
        iVar8 = uVar26 - iVar8;
        if (iVar8 < 1) {
          if (iVar8 != 0) {
            FUN_000215a8(local_c4,-iVar8);
          }
        }
        else {
          local_c4 = FUN_00011334(local_c4);
          if (local_c4 == 0) {
            return 7;
          }
        }
        if ((uVar25 != 0) &&
           (local_b4 = (byte *)FUN_0001125c(local_b4,uVar25), local_b4 == (byte *)0x0)) {
          return 7;
        }
        if ((0 < (int)uVar20) &&
           (local_b4 = (byte *)FUN_00011334(local_b4,uVar20), local_b4 == (byte *)0x0)) {
          return 7;
        }
        if ((0 < (int)uVar18) && (local_b0 = FUN_00011334(local_b0,uVar18), local_b0 == 0)) {
          return 7;
        }
        iVar6 = FUN_00011414(local_c4,local_b4);
        if (iVar6 == 0) {
          return 7;
        }
        if ((*(int *)(iVar6 + 0x10) < 2) && (*(int *)(iVar6 + 0x14) == 0)) goto LAB_00022a0e;
        uVar25 = *(uint *)(iVar6 + 0xc);
        *(undefined4 *)(iVar6 + 0xc) = 0;
        iVar8 = FUN_000113d6(iVar6,local_b0);
        if (local_ac == 0) break;
        if (iVar8 < 1) {
          uVar26 = local_ac & 1 ^ uVar25;
          if (uVar26 == 0) {
            if (uVar25 == 0) {
              local_7c = 0x21;
            }
            else {
              local_7c = 0x11;
            }
            goto LAB_00022a0e;
          }
          if (uVar25 != 0) {
            local_7c = 0x21;
            goto LAB_00022802;
          }
          local_7c = 0x11;
          if (local_bc != uVar14) {
            iVar8 = 0;
            for (uVar25 = uVar21; 0x1f < (int)uVar25; uVar25 = uVar25 - 0x20) {
              if (*(int *)(local_70 + iVar8 * 4 + 0x14) != 0) goto LAB_00022766;
              iVar8 = iVar8 + 1;
            }
            if (1 < (int)uVar25) {
              iVar8 = FUN_00011050(local_70 + iVar8 * 4 + 0x14);
              if (iVar8 < (int)(uVar25 - 1)) goto LAB_00022766;
            }
            local_6c = local_bc - 1;
            goto LAB_000226cc;
          }
LAB_00022766:
          if ((bVar27) && (iVar5 < 2)) goto LAB_00022732;
          uVar20 = 0;
          uVar18 = 0x10;
          uVar25 = 1;
          dVar30 = 1.0;
          dVar29 = 1.0;
        }
        else {
LAB_0002274a:
          dVar30 = (double)FUN_000218ec(iVar6,local_b0);
          in_fpscr = in_fpscr & 0xfffffff;
          uVar18 = in_fpscr | (uint)(dVar30 == 2.0) << 0x1e;
          uVar20 = uVar18 | (uint)(2.0 <= dVar30) << 0x1d;
          if ((bool)((byte)(uVar20 >> 0x1d) & 1) && !SUB41(uVar18 >> 0x1e,0)) {
            dVar30 = dVar30 * 0.5;
            if (uVar25 != 0) {
              uVar18 = 0x10;
            }
            else {
              uVar18 = 0x20;
            }
            uVar25 = (uint)(uVar25 == 0);
            if (2147483647.0 <= dVar30) {
              uVar20 = 0;
              uVar26 = 0;
              dVar29 = dVar30;
            }
            else {
              uVar20 = (uint)(longlong)dVar30;
              dVar29 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
              dVar30 = dVar30 - dVar29;
              if (local_ac == 1) {
                if (uVar25 != 0) {
LAB_000227d6:
                  uVar26 = in_fpscr | (uint)(dVar30 < 0.0) << 0x1f | (uint)(dVar30 == 0.0) << 0x1e;
                  in_fpscr = uVar26 | (uint)NAN(dVar30) << 0x1c;
                  bVar2 = (byte)(uVar26 >> 0x18);
                  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_000227e0;
                }
              }
              else if (local_ac == 2) {
                if (uVar25 == 0) goto LAB_000227d6;
              }
              else {
                uVar26 = in_fpscr | (uint)(dVar30 < 0.5) << 0x1f;
                in_fpscr = uVar26 | (uint)NAN(dVar30) << 0x1c;
                if ((byte)(uVar26 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_000227e0:
                  uVar20 = uVar20 + 1;
                  uVar18 = 0x30 - uVar18;
                }
              }
              uVar26 = 0;
              dVar29 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
            }
          }
          else {
            in_fpscr = uVar20;
            if (uVar25 == 0) {
              uVar26 = 0;
              goto LAB_00022766;
            }
            uVar26 = 0;
LAB_00022802:
            dVar30 = 1.0;
            uVar18 = 0x20;
            uVar20 = 0;
            uVar25 = uVar20;
            dVar29 = 1.0;
          }
        }
        iVar8 = local_78 + local_6c;
        if ((!bVar27) && ((int)local_78 < (int)uVar21)) {
          iVar5 = uVar21 - local_78;
          local_70 = FUN_00011334(local_70,iVar5);
          if (local_70 == 0) {
            return 7;
          }
          local_6c = local_6c - iVar5;
          local_78 = uVar21;
        }
        local_a0 = FUN_00011596(SUB84(dVar29,0),(int)((ulonglong)dVar29 >> 0x20),&local_84,
                                auStack_80);
        if (local_a0 == 0) {
          return 7;
        }
        if (local_84 < 0) {
          FUN_000215a8(local_a0,-local_84);
        }
        else if ((local_84 != 0) && (local_a0 = FUN_00011334(), local_a0 == 0)) {
          return 7;
        }
        iVar5 = local_70;
        if (uVar25 == 0) {
          local_70 = FUN_00022b80(local_70,local_a0);
          if (local_70 == 0) {
            return 7;
          }
          if (*(int *)(local_70 + 0x10) + -1 < *(int *)(iVar5 + 0x10)) {
            iVar19 = (*(int *)(local_70 + 0x10) + 3) * 4;
            iVar10 = FUN_00011130(*(undefined4 *)(local_70 + iVar19 + 4));
            iVar19 = FUN_00011130(*(undefined4 *)(iVar5 + iVar19 + 4));
            if (iVar19 <= iVar10) goto LAB_0002297a;
          }
          if (bVar27) {
            local_78 = local_78 + 1;
            if (local_78 == uVar21) {
              bVar27 = false;
            }
          }
          else {
            FUN_000215a8(local_70,1);
            local_6c = local_6c + 1;
            local_bc = local_bc + 1;
            uVar20 = 0;
          }
        }
        else {
          FUN_00011130(*(undefined4 *)(local_70 + *(int *)(local_70 + 0x10) * 4 + 0x10));
          local_70 = FUN_00011414(local_70,local_a0);
          if (local_70 == 0) {
            return 7;
          }
          if (!bVar27) {
            if (*(int *)(iVar5 + 0x10) + -1 < *(int *)(local_70 + 0x10)) {
              iVar19 = (*(int *)(iVar5 + 0x10) + 3) * 4;
              iVar10 = FUN_00011130(*(undefined4 *)(local_70 + iVar19 + 4));
              iVar19 = FUN_00011130(*(undefined4 *)(iVar5 + iVar19 + 4));
              if (iVar10 <= iVar19) goto LAB_0002297a;
            }
            if (local_bc == uVar14) {
              bVar27 = true;
              local_78 = local_78 - 1;
            }
            else {
              local_70 = FUN_00011334(local_70,1);
              if (local_70 == 0) {
                return 7;
              }
              local_6c = local_6c - 1;
              uVar20 = 0;
              local_bc = local_bc - 1;
              uVar26 = 0;
            }
          }
        }
LAB_0002297a:
        FUN_00011004(local_a0);
        FUN_00011004(iVar5);
        if (uVar26 != 0) goto LAB_00022a0e;
        if ((iVar8 == local_78 + local_6c) && (uVar20 != 0)) {
          dVar29 = dVar29 * 5e-16;
          dVar31 = dVar30 - 0.5;
          uVar25 = in_fpscr & 0xfffffff;
          if (-dVar29 <= dVar31) {
            uVar20 = uVar25 | (uint)(dVar31 < dVar29) << 0x1f | (uint)(dVar31 == dVar29) << 0x1e;
            in_fpscr = uVar20 | (uint)(NAN(dVar31) || NAN(dVar29)) << 0x1c;
            bVar2 = (byte)(uVar20 >> 0x18);
            if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (in_fpscr = uVar25, dVar30 < 1.0 - dVar29)) goto LAB_000229da;
          }
          else {
            uVar25 = uVar25 | (uint)(dVar30 < dVar29) << 0x1f | (uint)(dVar30 == dVar29) << 0x1e;
            in_fpscr = uVar25 | (uint)(NAN(dVar30) || NAN(dVar29)) << 0x1c;
            bVar2 = (byte)(uVar25 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_000229da:
              local_7c = uVar18 | local_7c;
              goto LAB_00022a0e;
            }
          }
        }
        if (bVar27) {
          iVar8 = 0;
        }
        else {
          iVar8 = FUN_00021614(local_70);
        }
        FUN_00011004(local_c4);
        FUN_00011004(local_b4);
        FUN_00011004(local_b0);
        FUN_00011004(iVar6);
      }
      if (iVar8 < 0) {
        if (uVar25 == 0) {
          local_7c = 0x21;
          if (1 < iVar5) goto LAB_00022a0e;
          if (!bVar27) {
            if (local_bc != uVar14) {
              iVar6 = FUN_00011334(iVar6,1);
              if (iVar6 == 0) {
                return 7;
              }
              iVar8 = FUN_000113d6(iVar6,local_b0);
              if (0 < iVar8) {
                local_7c = 0x11;
                goto LAB_000226c4;
              }
            }
            goto LAB_00022a14;
          }
        }
        else {
          local_7c = 0x11;
LAB_00022a0e:
          if (!bVar27) goto LAB_00022a14;
        }
      }
      else {
        if (iVar8 != 0) goto LAB_0002274a;
        if (uVar25 == 0) {
          if (iVar5 == 1) {
            local_7c = 1;
            if (local_bc == uVar14) {
              local_7c = 0x21;
              if ((*(int *)(local_70 + 0x10) == 1) && (*(int *)(local_70 + 0x14) == 1)) {
                local_94 = 1;
              }
            }
            else {
LAB_000226c4:
              local_6c = local_6c - uVar21;
LAB_000226cc:
              local_78 = uVar21;
              local_70 = FUN_00021c5a(local_70,uVar21);
              if (local_70 == 0) {
                return 7;
              }
            }
            goto LAB_00022a0e;
          }
          local_7c = 0x21;
        }
        else {
          if (bVar27) {
            puVar16 = (uint *)(local_70 + 0x14);
            do {
              if ((uint *)(local_70 + 0x14) + ((int)local_78 >> 5) <= puVar16) {
                if (((local_78 & 0x1f) == 0) || ((-1 << (local_78 & 0x1f) | *puVar16) == 0xffffffff)
                   ) {
                  *(undefined4 *)(local_70 + 0x10) = 1;
                  *(undefined4 *)(local_70 + 0x14) = 1;
                  local_78 = 1;
                  local_7c = 0x21;
                  local_6c = (uVar14 + uVar21) - 1;
                  goto LAB_00022a14;
                }
                break;
              }
              uVar11 = *puVar16;
              puVar16 = puVar16 + 1;
            } while (uVar11 == 0xffffffff);
          }
          local_7c = 0x11;
        }
        if (((int)uVar21 <= iVar5) || (bVar27)) {
          if (*(int *)(local_70 + 0x14) << 0x1f < 0) {
            if (uVar25 == 0) {
              if (iVar5 == 1) {
LAB_00022732:
                *(undefined4 *)(local_70 + 0x10) = 0;
                local_7c = 0x50;
                local_6c = uVar14;
              }
              else {
                FUN_00021c32();
                local_7c = 0x11;
              }
            }
            else {
              local_70 = FUN_000219ea();
              if (local_70 == 0) {
                return 7;
              }
              uVar11 = -local_78;
              uVar14 = FUN_00011130(*(undefined4 *)(local_70 + *(int *)(local_70 + 0x10) * 4 + 0x10)
                                   );
              if (uVar14 != (uVar11 & 0x1f)) {
                local_78 = local_78 + 1;
              }
              local_7c = 0x21;
            }
          }
          goto LAB_00022a0e;
        }
LAB_00022a14:
        iVar8 = uVar21 - local_78;
        if (iVar8 == 0) {
          bVar27 = false;
        }
        else {
          if (iVar8 < 1) {
            FUN_000215a8(local_70,-iVar8);
          }
          else {
            local_70 = FUN_00011334(local_70,iVar8);
            if (local_70 == 0) {
              return 7;
            }
          }
          bVar27 = false;
          local_6c = local_6c - iVar8;
        }
      }
      *param_4 = local_6c;
      FUN_00011004(local_c4);
      FUN_00011004(local_b4);
      FUN_00011004(local_b0);
      FUN_00011004(iVar23);
      FUN_00011004(iVar6);
      if ((int)param_3[2] < (int)local_6c) {
        uVar11 = param_3[3] & 3;
        if (uVar11 == 2) {
          if (local_a8 != 0) goto LAB_00022a92;
        }
        else if (uVar11 == 3) {
          if (local_a8 == 0) goto LAB_00022a92;
        }
        else if (uVar11 != 1) {
LAB_00022a92:
          FUN_00011004(local_70);
          local_70 = 0;
          *param_4 = param_3[2];
          local_7c = 0x11;
          puVar17 = param_5 + ((int)(*param_3 + 0x1f) >> 5);
          for (puVar7 = param_5; puVar7 < puVar17; puVar7 = puVar7 + 1) {
            *puVar7 = 0xffffffff;
          }
          if ((*param_3 & 0x1f) != 0) {
            puVar17[-1] = (uint)puVar17[-1] >> (0x20 - (*param_3 & 0x1f) & 0xff);
          }
          goto LAB_00022b02;
        }
LAB_00022ae6:
        local_7c = 0xa3;
        *(undefined4 *)(local_70 + 0x10) = 0;
        puVar7 = (undefined4 *)FUN_00009138();
        *puVar7 = 0x22;
        goto LAB_00022af8;
      }
      goto LAB_00022b02;
    }
    iVar8 = local_6c - uVar14;
    if (iVar8 < 1) {
      if (iVar8 == 0) goto LAB_0002237c;
      local_78 = local_78 + iVar8;
      if (0 < (int)local_78) {
        FUN_000215a8(local_70,-iVar8);
        goto LAB_0002237c;
      }
      if (-2 < (int)local_78) {
        local_78 = 1;
        *(undefined4 *)(local_70 + 0x10) = 1;
        *(undefined4 *)(local_70 + 0x14) = 1;
        goto LAB_0002237c;
      }
    }
    else {
      local_70 = FUN_00011334(local_70,iVar8);
      if (local_70 == 0) {
        return 7;
      }
      local_78 = iVar8 + local_78;
LAB_0002237c:
      if ((local_94 == 0) || (local_6c = uVar14, (int)uVar14 <= (int)(local_bc + 1))) {
        bVar27 = true;
        local_bc = uVar14;
        local_6c = uVar14;
        goto LAB_000223a2;
      }
    }
    *(undefined4 *)(local_70 + 0x10) = 0;
    *(undefined4 *)(local_70 + 0x14) = 0;
    local_7c = 0x50;
    *param_4 = uVar14;
  }
  if (local_94 == 0) {
    if (*(int *)(local_70 + 0x10) < 1) {
      uVar11 = 0;
    }
    else {
      uVar11 = 2;
    }
    uVar11 = uVar11 | local_7c & 0xfffffff0;
    if ((local_7c & 0x30) == 0) {
      local_7c = uVar11;
      goto LAB_00022b42;
    }
    local_7c = uVar11 | 0x40;
  }
  else {
    local_7c = 0x50;
    *(undefined4 *)(local_70 + 0x10) = 0;
  }
  puVar7 = (undefined4 *)FUN_00009138();
  *puVar7 = 0x22;
LAB_00022b42:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_74;
  }
  if (local_a8 != 0) {
    local_7c = local_7c | 0x100;
  }
  if (local_70 != 0) {
    FUN_00021970(param_5,uVar21);
    FUN_00011004(local_70);
  }
  return local_7c;
}
