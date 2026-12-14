// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0002e7fc、FUN_0001f97c、sqlite3_value_double、NAN，使用字符串 "0123456789ABCDEF0123456789abcdef"，并访问全局量 DAT_0007eb8c，按多分支选择处理路径。
// 名称：FUN_0002e9c0
// 地址：0x2e9c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f334) */
/* WARNING: Removing unreachable block (ram,0x0002f34c) */
/* WARNING: Removing unreachable block (ram,0x0002f34e) */
/* WARNING: Removing unreachable block (ram,0x0002f350) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0002e9c0(undefined4 *param_1,byte *param_2,double *param_3)

{
  longlong lVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  ulonglong uVar5;
  size_t sVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  bool bVar12;
  int extraout_r2;
  int iVar13;
  uint uVar14;
  int extraout_r2_00;
  int extraout_r2_01;
  byte *pbVar15;
  byte bVar16;
  bool bVar17;
  uint uVar18;
  byte *pbVar19;
  ulonglong *puVar20;
  double *pdVar21;
  int extraout_r3;
  byte *pbVar22;
  int iVar23;
  ushort uVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte bVar29;
  ushort uVar30;
  bool bVar31;
  uint in_fpscr;
  undefined4 uVar32;
  undefined4 extraout_s1;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  byte *local_d8;
  byte *local_d0;
  double *local_c4;
  int *local_c0;
  byte *local_b8;
  int *local_b4;
  uint local_ac;
  int *local_a8;
  byte local_88 [76];

  local_ac = (uint)*(byte *)((int)param_1 + 0x19);
  local_c4 = param_3;
  if (local_ac == 0) {
    local_c0 = (int *)0x0;
    local_ac = 0;
    local_a8 = (int *)0x0;
  }
  else {
    local_c0 = (int *)(local_ac & 2);
    if ((*(byte *)((int)param_1 + 0x19) & 2) == 0) {
      local_a8 = local_c0;
    }
    else {
      local_c4 = (double *)((int)param_3 + 4);
      local_a8 = *(int **)param_3;
    }
    local_ac = local_ac & 1;
  }
  bVar16 = *param_2;
  if (bVar16 != 0) {
    pbVar27 = (byte *)0x0;
    do {
      if (bVar16 == 0x25) {
        bVar16 = param_2[1];
        pbVar22 = param_2;
      }
      else {
        pbVar22 = param_2;
        do {
          pbVar27 = pbVar22;
          pbVar22 = pbVar27 + 1;
        } while (*pbVar22 != 0 && *pbVar22 != 0x25);
        FUN_0002e7fc(param_1,param_2,(int)pbVar22 - (int)param_2);
        if (*pbVar22 == 0) {
          return;
        }
        bVar16 = pbVar27[2];
        pbVar27 = param_2;
      }
      uVar18 = (uint)bVar16;
      if (uVar18 == 0) {
        FUN_0002e7fc(param_1,&DAT_0007eb8c,1);
        return;
      }
      param_2 = pbVar22 + 1;
      bVar3 = false;
      uVar30 = 0;
      uVar24 = 0;
      bVar12 = false;
      bVar31 = false;
      bVar16 = 0;
      do {
        switch(uVar18) {
        case 0x20:
          bVar12 = true;
          break;
        case 0x21:
          uVar24 = 1;
          break;
        default:
          if (uVar18 == 0x2a) {
            if (local_c0 == (int *)0x0) {
              local_d8 = *(byte **)local_c4;
              local_c4 = (double *)((int)local_c4 + 4);
            }
            else {
              local_d8 = (byte *)FUN_0001f97c(local_a8);
            }
            if ((int)local_d8 < 0) {
              if (local_d8 == (byte *)0x80000000) {
                local_d8 = (byte *)0x0;
                bVar16 = 1;
              }
              else {
                local_d8 = (byte *)-(int)local_d8;
                bVar16 = 1;
              }
            }
            uVar18 = (uint)param_2[1];
            param_2 = param_2 + 1;
          }
          else if (uVar18 - 0x30 < 10) {
            uVar8 = 0;
            do {
              iVar23 = uVar8 * 10 + uVar18;
              param_2 = param_2 + 1;
              uVar18 = (uint)*param_2;
              uVar8 = iVar23 - 0x30;
            } while (uVar18 - 0x30 < 10);
            local_d8 = (byte *)(uVar8 & 0x7fffffff);
          }
          else {
            local_d8 = (byte *)0x0;
          }
          if (uVar18 == 0x2e) {
            uVar18 = (uint)param_2[1];
            if (uVar18 == 0x2a) {
              if (local_c0 == (int *)0x0) {
                local_d0 = *(byte **)local_c4;
                local_c4 = (double *)((int)local_c4 + 4);
              }
              else {
                local_d0 = (byte *)FUN_0001f97c(local_a8);
              }
              pbVar22 = param_2 + 2;
              uVar18 = (uint)param_2[2];
              param_2 = pbVar22;
              if ((int)local_d0 < 0) {
                if (local_d0 == (byte *)0x80000000) {
                  local_d0 = (byte *)0xffffffff;
                }
                else {
                  local_d0 = (byte *)-(int)local_d0;
                }
              }
            }
            else {
              param_2 = param_2 + 1;
              local_d0 = (byte *)0x0;
              if (uVar18 - 0x30 < 10) {
                do {
                  iVar23 = (int)local_d0 * 10 + uVar18;
                  param_2 = param_2 + 1;
                  uVar18 = (uint)*param_2;
                  local_d0 = (byte *)(iVar23 + -0x30);
                } while (uVar18 - 0x30 < 10);
                local_d0 = (byte *)((uint)local_d0 & 0x7fffffff);
              }
            }
          }
          else {
            local_d0 = (byte *)0xffffffff;
          }
          if (uVar18 != 0x6c) goto LAB_0002eb76;
          uVar18 = (uint)param_2[1];
          if (uVar18 == 0x6c) {
            uVar18 = (uint)param_2[2];
            param_2 = param_2 + 2;
            bVar17 = true;
            local_b4 = (int *)0x1;
          }
          else {
            param_2 = param_2 + 1;
            bVar17 = false;
            local_b4 = (int *)0x1;
          }
          goto LAB_0002eae6;
        case 0x23:
          uVar30 = 1;
          break;
        case 0x2b:
          bVar31 = true;
          break;
        case 0x2d:
          bVar16 = 1;
          break;
        case 0x30:
          bVar3 = true;
        }
        param_2 = param_2 + 1;
        uVar18 = (uint)*param_2;
      } while (uVar18 != 0);
      local_d0 = (byte *)0xffffffff;
      local_d8 = (byte *)0x0;
LAB_0002eb76:
      bVar17 = false;
      local_b4 = (int *)0x0;
LAB_0002eae6:
      iVar23 = 0;
      uVar8 = 100;
      pbVar22 = &DAT_000857d6;
      while (uVar8 != uVar18) {
        iVar23 = iVar23 + 1;
        if (iVar23 == 0x17) {
          return;
        }
        uVar8 = (uint)*pbVar22;
        pbVar22 = pbVar22 + 6;
      }
      if ((local_ac == 0) && ((int)((uint)(byte)(&DAT_000857d2)[iVar23 * 6] << 0x1e) < 0)) {
        return;
      }
      cVar2 = (&DAT_000857d3)[iVar23 * 6];
      switch(cVar2) {
      case '\0':
      case '\x0f':
        if (((&DAT_000857d2)[iVar23 * 6] & 1) == 0) {
          if (local_c0 == (int *)0x0) {
            if (bVar17) {
              puVar20 = (ulonglong *)((int)local_c4 + 7U & 0xfffffff8);
              local_b4 = local_c0;
              uVar37 = *puVar20;
              local_c4 = (double *)(puVar20 + 1);
            }
            else {
              if (local_b4 != (int *)0x0) goto LAB_0002f0ac;
              uVar37 = (ulonglong)*(uint *)local_c4;
              local_c4 = (double *)((int)local_c4 + 4);
            }
          }
          else {
LAB_0002f390:
            local_b4 = (int *)0x0;
            uVar37 = FUN_0001f97c(local_a8);
          }
          goto LAB_0002f0da;
        }
        if (local_c0 == (int *)0x0) {
          if (!bVar17) goto LAB_0002ee00;
          puVar20 = (ulonglong *)((int)local_c4 + 7U & 0xfffffff8);
          local_c4 = (double *)(puVar20 + 1);
          uVar37 = *puVar20;
        }
        else {
LAB_0002f3a0:
          uVar37 = FUN_0001f97c(local_a8);
        }
        uVar5 = uVar37;
        if (-1 < (longlong)uVar37) goto joined_r0x0002ee1a;
        if (uVar37 == 0x8000000000000000) {
          local_b4 = (int *)&DAT_0000002d;
        }
        else {
LAB_0002f3c4:
          local_b4 = (int *)&DAT_0000002d;
          uVar37 = CONCAT44(-(int)(uVar37 >> 0x20) - (uint)((int)uVar37 != 0),-(int)uVar37);
        }
        goto LAB_0002ee1e;
      case '\x01':
      case '\x02':
      case '\x03':
        if (local_c0 == (int *)0x0) {
          local_c4 = (double *)((int)local_c4 + 7U & 0xfffffff8);
          dVar33 = *local_c4;
          local_c4 = local_c4 + 1;
LAB_0002ecdc:
          if (local_d0 == (byte *)0xffffffff) {
            bVar17 = true;
            local_d0 = (byte *)0x6;
          }
          else {
LAB_0002ece4:
            if ((int)local_d0 < 1) {
              bVar17 = false;
            }
            else {
              bVar17 = true;
            }
          }
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar33 < 0.0) {
            dVar33 = -dVar33;
            bVar11 = 0x2d;
          }
          else {
            if (bVar31) goto LAB_0002ed02;
LAB_0002f3e4:
            bVar11 = 0;
            if (bVar12) {
              bVar11 = 0x20;
            }
          }
        }
        else {
          iVar13 = local_a8[1];
          if (iVar13 < *local_a8) {
            local_a8[1] = iVar13 + 1;
            uVar32 = sqlite3_value_double(*(undefined4 *)(local_a8[2] + iVar13 * 4));
            dVar33 = (double)CONCAT44(extraout_s1,uVar32);
            goto LAB_0002ecdc;
          }
          dVar33 = 0.0;
          if (local_d0 != (byte *)0xffffffff) goto LAB_0002ece4;
          bVar17 = true;
          local_d0 = (byte *)0x6;
          if (!bVar31) goto LAB_0002f3e4;
LAB_0002ed02:
          bVar11 = 0x2b;
        }
        if (cVar2 != '\x03') {
          bVar17 = false;
        }
        if (bVar17) {
          dVar34 = 0.5;
          local_d0 = local_d0 + -1;
          uVar18 = (uint)local_d0 & 0xfff;
          if (uVar18 != 0) goto LAB_0002f112;
        }
        else {
          uVar18 = (uint)local_d0 & 0xfff;
          if (uVar18 == 0) {
            dVar34 = 0.5;
          }
          else {
LAB_0002f112:
            dVar34 = 0.5;
            do {
              uVar18 = uVar18 - 1;
              dVar34 = dVar34 * 0.1;
            } while (uVar18 != 0);
          }
          if (cVar2 == '\x01') {
            dVar33 = dVar33 + dVar34;
          }
        }
        uVar18 = in_fpscr & 0xfffffff;
        uVar8 = uVar18 | (uint)(dVar33 < 0.0) << 0x1f | (uint)(dVar33 == 0.0) << 0x1e;
        in_fpscr = uVar8 | (uint)NAN(dVar33) << 0x1c;
        bVar29 = (byte)(uVar8 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar18 | (uint)(dVar33 < 1e+100) << 0x1f;
          uVar8 = uVar18 | (uint)NAN(dVar33) << 0x1c;
          if ((byte)(uVar18 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
            uVar18 = 0;
            dVar35 = 1e+100;
            do {
              dVar36 = dVar35;
              uVar18 = uVar18 + 100;
              bVar31 = (int)uVar18 < 0x15f;
              dVar35 = dVar36 * 1e+100;
              uVar14 = uVar8 & 0xfffffff | (uint)(dVar35 == dVar33) << 0x1e;
              uVar8 = uVar14 | (uint)(dVar33 <= dVar35) << 0x1d;
            } while ((!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar14 >> 0x1e,0)) && bVar31);
            dVar35 = dVar36 * 10000000000.0;
          }
          else {
            dVar35 = 10000000000.0;
            bVar31 = true;
            uVar18 = 0;
            dVar36 = 1.0;
          }
          uVar8 = uVar8 & 0xfffffff | (uint)(dVar33 < dVar35) << 0x1f;
          bVar12 = bVar31;
          if (SUB41(uVar8 >> 0x1f,0) != (NAN(dVar33) || NAN(dVar35))) {
            bVar12 = false;
          }
          if (bVar12) {
            do {
              dVar36 = dVar35;
              uVar18 = uVar18 + 10;
              bVar31 = (int)uVar18 < 0x15f;
              dVar35 = dVar36 * 10000000000.0;
              uVar14 = uVar8 & 0xfffffff | (uint)(dVar35 == dVar33) << 0x1e;
              uVar8 = uVar14 | (uint)(dVar33 <= dVar35) << 0x1d;
            } while ((!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar14 >> 0x1e,0)) && bVar31);
          }
          dVar35 = dVar36 * 10.0;
          uVar8 = uVar8 & 0xfffffff | (uint)(dVar35 == dVar33) << 0x1e;
          uVar14 = uVar8 | (uint)(dVar33 <= dVar35) << 0x1d;
          if ((bool)((byte)(uVar14 >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)) {
            bVar31 = false;
          }
          if (bVar31) {
            do {
              dVar36 = dVar35;
              uVar18 = uVar18 + 1;
              dVar35 = dVar36 * 10.0;
              uVar8 = uVar14 & 0xfffffff | (uint)(dVar35 == dVar33) << 0x1e;
              uVar14 = uVar8 | (uint)(dVar33 <= dVar35) << 0x1d;
            } while ((int)uVar18 < 0x15f &&
                     (!(bool)((byte)(uVar14 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)));
          }
          in_fpscr = uVar14 & 0xfffffff;
          for (dVar33 = dVar33 / dVar36; dVar33 < 1e-08; dVar33 = dVar33 * 100000000.0) {
            uVar18 = uVar18 - 8;
          }
          for (; dVar33 < 1.0; dVar33 = dVar33 * 10.0) {
            uVar18 = uVar18 - 1;
          }
          if (0x15e < (int)uVar18) {
            pbVar27 = local_88;
            pbVar22 = pbVar27 + (bVar11 != 0);
            local_88[0] = bVar11;
            pbVar22[0] = 0x49;
            pbVar22[1] = 0x6e;
            pbVar22[2] = 0x66;
            pbVar22[3] = 0;
            if (bVar11 == 0) {
              local_d8 = local_d8 + -3;
              local_d0 = (byte *)0x3;
              bVar31 = 0 < (int)local_d8;
              bVar3 = (bool)((bVar16 ^ 1) & bVar31);
              local_b8 = (byte *)0x0;
            }
            else {
              local_d8 = local_d8 + -4;
              bVar31 = 0 < (int)local_d8;
              local_d0 = (byte *)0x4;
              bVar3 = (bool)((bVar16 ^ 1) & bVar31);
              local_b8 = (byte *)0x0;
            }
            break;
          }
        }
        uVar4 = uVar24;
        if (cVar2 == '\x01') {
          uVar14 = uVar18 & ~((int)uVar18 >> 0x1f);
          iVar13 = (int)uVar14 >> 0x1f;
          uVar8 = uVar18;
        }
        else {
          dVar33 = dVar33 + dVar34;
          uVar8 = in_fpscr & 0xfffffff | (uint)(dVar33 < 10.0) << 0x1f;
          in_fpscr = uVar8 | (uint)NAN(dVar33) << 0x1c;
          if ((byte)(uVar8 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar18 = uVar18 + 1;
            dVar33 = dVar33 * 0.1;
          }
          uVar8 = uVar18;
          if (cVar2 == '\x03') {
            uVar4 = uVar30 ^ 1;
            if ((int)local_d0 < (int)uVar18 || (int)uVar18 < -4) {
              uVar14 = 0;
              iVar13 = 0;
              cVar2 = '\x02';
              uVar8 = 0;
            }
            else {
              uVar14 = uVar18 & ~((int)uVar18 >> 0x1f);
              local_d0 = local_d0 + -uVar18;
              iVar13 = (int)uVar14 >> 0x1f;
              cVar2 = '\x01';
            }
          }
          else if (cVar2 == '\x02') {
            uVar14 = 0;
            iVar13 = 0;
            uVar8 = 0;
          }
          else {
            uVar14 = uVar18 & ~((int)uVar18 >> 0x1f);
            iVar13 = (int)uVar14 >> 0x1f;
            cVar2 = '\x01';
          }
        }
        pbVar27 = local_d0 + uVar14 + (int)local_d8;
        iVar13 = iVar13 + ((int)local_d0 >> 0x1f) + (uint)CARRY4(uVar14,(uint)local_d0) +
                 ((int)local_d8 >> 0x1f) + (uint)CARRY4((uint)(local_d0 + uVar14),(uint)local_d8);
        if (iVar13 < (int)(uint)(pbVar27 < (byte *)0x38)) {
          pbVar27 = local_88;
          local_b8 = (byte *)0x0;
        }
        else {
          pbVar27 = (byte *)FUN_0001c430(pbVar27 + 0xf,iVar13 + (uint)((byte *)0xfffffff0 < pbVar27)
                                        );
          if (pbVar27 == (byte *)0x0) goto LAB_0002f8dc;
          local_b8 = pbVar27;
        }
        bVar29 = (byte)uVar30 | (byte)uVar24;
        if (0 < (int)local_d0) {
          bVar29 = 1;
        }
        iVar13 = (short)uVar24 * 10 + 0x10;
        uVar30 = (ushort)(char)bVar29;
        pbVar22 = pbVar27;
        if (bVar11 != 0) {
          pbVar22 = pbVar27 + 1;
          *pbVar27 = bVar11;
        }
        if ((int)uVar8 < 0) {
          iVar10 = uVar8 + 1;
          pbVar15 = pbVar22 + 1;
          *pbVar22 = 0x30;
          if (uVar30 == 0) {
            if (iVar10 == 0) goto LAB_0002f528;
          }
          else {
            pbVar26 = pbVar22 + 2;
            pbVar22[1] = 0x2e;
            pbVar15 = pbVar26;
            if (iVar10 == 0) goto LAB_0002f4de;
          }
          pbVar26 = pbVar15 + -iVar10;
          do {
            pbVar22 = pbVar15 + 1;
            *pbVar15 = 0x30;
            pbVar15 = pbVar22;
          } while (pbVar22 != pbVar26);
          local_d0 = local_d0 + uVar8 + 1;
LAB_0002f4de:
          if (0 < (int)local_d0) {
            local_d0 = local_d0 + (int)pbVar26;
            pbVar22 = pbVar26 + -1;
            do {
              if (iVar13 < 1) {
                bVar29 = 0x30;
              }
              else {
                lVar1 = (longlong)dVar33;
                iVar13 = iVar13 + -1;
                dVar34 = (double)VectorSignedToFloat((int)lVar1,(byte)(in_fpscr >> 0x16) & 3);
                dVar33 = (dVar33 - dVar34) * 10.0;
                bVar29 = (char)lVar1 + 0x30;
              }
              pbVar22 = pbVar22 + 1;
              *pbVar22 = bVar29;
              pbVar26 = local_d0;
            } while (local_d0 + -1 != pbVar22);
          }
          pbVar15 = pbVar26;
          if ((uVar4 & uVar30) != 0) {
            bVar29 = pbVar26[-1];
            if (bVar29 == 0x30) {
              pbVar22 = pbVar26 + -1;
              do {
                pbVar26 = pbVar22;
                *pbVar26 = 0;
                bVar29 = pbVar26[-1];
                pbVar22 = pbVar26 + -1;
              } while (bVar29 == 0x30);
            }
            pbVar15 = pbVar26;
            if (bVar29 == 0x2e) {
              if (uVar24 == 0) {
                pbVar26[-1] = 0;
                pbVar15 = pbVar26 + -1;
              }
              else {
                pbVar15 = pbVar26 + 1;
                *pbVar26 = 0x30;
              }
            }
          }
        }
        else {
          pbVar15 = pbVar22 + -1;
          do {
            if (iVar13 < 1) {
              bVar29 = 0x30;
            }
            else {
              lVar1 = (longlong)dVar33;
              iVar13 = iVar13 + -1;
              dVar34 = (double)VectorSignedToFloat((int)lVar1,(byte)(in_fpscr >> 0x16) & 3);
              dVar33 = (dVar33 - dVar34) * 10.0;
              bVar29 = (char)lVar1 + 0x30;
            }
            pbVar15 = pbVar15 + 1;
            *pbVar15 = bVar29;
          } while (pbVar22 + uVar8 != pbVar15);
          pbVar15 = pbVar22 + uVar8 + 1;
          if (uVar30 != 0) {
            pbVar26 = pbVar15 + 1;
            pbVar22[uVar8 + 1] = 0x2e;
            goto LAB_0002f4de;
          }
        }
LAB_0002f528:
        if (cVar2 == '\x02') {
          bVar31 = (int)uVar18 < 0;
          if (bVar31) {
            uVar18 = -uVar18;
          }
          bVar29 = (&DAT_000857d4)[iVar23 * 6];
          if (bVar31) {
            bVar7 = 0x2d;
          }
          else {
            bVar7 = 0x2b;
          }
          pbVar15[1] = bVar7;
          *pbVar15 = "0123456789ABCDEF0123456789abcdef"[bVar29];
          pbVar22 = pbVar15 + 2;
          if (99 < (int)uVar18) {
            pbVar22 = pbVar15 + 3;
            pbVar15[2] = (char)(uVar18 / 100) + 0x30;
            uVar18 = uVar18 % 100;
          }
          cVar2 = (char)(uVar18 / 10);
          pbVar15 = pbVar22 + 2;
          *pbVar22 = cVar2 + 0x30;
          pbVar22[1] = (char)uVar18 + cVar2 * -10 + 0x30;
        }
        local_d0 = pbVar15 + -(int)pbVar27;
        bVar3 = (bool)((bVar16 ^ 1) & bVar3);
        *pbVar15 = 0;
        if ((int)local_d8 <= (int)local_d0) {
          bVar3 = false;
        }
        if (!bVar3) {
          local_d8 = local_d8 + -(int)local_d0;
          bVar31 = 0 < (int)local_d8;
          bVar3 = (bool)((bVar16 ^ 1) & bVar31);
          break;
        }
        if ((int)local_d8 - (int)local_d0 <= (int)local_d8) {
          pbVar22 = local_d8 + 1 + (int)pbVar27;
          do {
            bVar16 = *pbVar15;
            bVar31 = pbVar27 != pbVar15;
            pbVar15 = pbVar15 + -1;
            pbVar22 = pbVar22 + -1;
            *pbVar22 = bVar16;
          } while (bVar31);
        }
        pbVar22 = pbVar27;
        if (bVar11 != 0) {
          pbVar22 = pbVar27 + 1;
        }
        pbVar15 = pbVar22;
        do {
          pbVar26 = pbVar15 + 1;
          *pbVar15 = 0x30;
          pbVar15 = pbVar26;
        } while (pbVar22 + ((int)local_d8 - (int)local_d0) != pbVar26);
        FUN_0002e7fc(param_1,pbVar27,local_d8);
        goto LAB_0002eca4;
      case '\x04':
        if (local_c0 == (int *)0x0) {
          **(undefined4 **)local_c4 = param_1[3];
          FUN_0002e7fc(param_1,pbVar27);
          local_c4 = (double *)((int)local_c4 + 4);
        }
        else {
          FUN_0002e7fc(param_1,pbVar27,0);
        }
        goto LAB_0002ecb2;
      case '\x05':
      case '\x06':
        if (local_c0 == (int *)0x0) {
          pdVar21 = (double *)((int)local_c4 + 4);
          local_b8 = *(byte **)local_c4;
          local_c4 = pdVar21;
          if (local_b8 == (byte *)0x0) {
            pbVar27 = &DAT_00082190;
          }
          else {
            pbVar27 = local_b8;
            if (cVar2 != '\x06') {
              local_b8 = (byte *)0x0;
            }
          }
        }
        else {
          pbVar27 = (byte *)FUN_0002fbb0(local_a8);
          if (pbVar27 == (byte *)0x0) {
            local_b8 = (byte *)0x0;
            pbVar27 = &DAT_00082190;
          }
          else {
            local_b8 = (byte *)0x0;
          }
        }
        if (local_d0 != (byte *)0xffffffff) {
          if (local_d0 == (byte *)0x0) {
            bVar31 = 0 < (int)local_d8;
            bVar3 = (bool)((bVar16 ^ 1) & bVar31);
          }
          else {
            pbVar22 = pbVar27 + -1;
            pbVar15 = (byte *)0x0;
            do {
              pbVar22 = pbVar22 + 1;
              if (*pbVar22 == 0) break;
              pbVar15 = pbVar15 + 1;
            } while (pbVar15 != local_d0);
            local_d0 = pbVar15;
            local_d8 = local_d8 + -(int)local_d0;
            bVar31 = 0 < (int)local_d8;
            bVar3 = (bool)((bVar16 ^ 1) & bVar31);
          }
          break;
        }
        sVar6 = strlen((char *)pbVar27);
        local_d0 = (byte *)(sVar6 & 0x3fffffff);
        goto LAB_0002ed8a;
      case '\a':
        pbVar27 = local_88;
        local_d0 = (byte *)0x1;
        local_d8 = local_d8 + -1;
        local_88[0] = 0x25;
        bVar31 = 0 < (int)local_d8;
        bVar3 = (bool)((bVar16 ^ 1) & bVar31);
        local_b8 = (byte *)0x0;
        break;
      case '\b':
        if (local_c0 == (int *)0x0) {
          uVar18 = *(uint *)local_c4 & 0xff;
          local_c4 = (double *)((int)local_c4 + 4);
LAB_0002ef46:
          bVar11 = (byte)uVar18;
          if (1 < (int)local_d0) goto LAB_0002ef4e;
LAB_0002f2a4:
          local_88[0] = bVar11;
          local_d8 = local_d8 + -1;
          bVar31 = 0 < (int)local_d8;
          bVar3 = (bool)((bVar16 ^ 1) & bVar31);
        }
        else {
          pbVar27 = (byte *)FUN_0002fbb0(local_a8);
          uVar18 = 0;
          if (pbVar27 == (byte *)0x0) goto LAB_0002ef46;
          uVar18 = (uint)*pbVar27;
          bVar11 = *pbVar27;
          if ((int)local_d0 < 2) goto LAB_0002f2a4;
LAB_0002ef4e:
          iVar23 = (int)local_d8 - (int)(local_d0 + -1);
          if (iVar23 < 2) {
            bVar31 = false;
          }
          else {
            bVar31 = (bool)(bVar16 ^ 1);
          }
          if (bVar31) {
            bVar3 = false;
            FUN_0002e964(param_1,iVar23 + -1,0x20);
            bVar31 = false;
            local_d8 = (byte *)0xffffffff;
          }
          else {
            local_d8 = (byte *)(iVar23 + -1);
            bVar31 = 0 < (int)local_d8;
            bVar3 = (bool)((bVar16 ^ 1) & bVar31);
          }
          FUN_0002e964(param_1,local_d0 + -1,uVar18);
          local_88[0] = (byte)uVar18;
        }
        pbVar27 = local_88;
        local_d0 = (byte *)0x1;
        local_b8 = (byte *)0x0;
        break;
      case '\t':
      case '\n':
      case '\x0e':
        if (cVar2 == '\x0e') {
          bVar11 = 0x22;
        }
        else {
          bVar11 = 0x27;
        }
        if (local_c0 == (int *)0x0) {
          pdVar21 = (double *)((int)local_c4 + 4);
          local_b8 = *(byte **)local_c4;
          local_c4 = pdVar21;
          if (local_b8 == (byte *)0x0) goto LAB_0002f242;
LAB_0002ebc0:
          if (local_d0 != (byte *)0x0) {
            pbVar22 = local_b8;
            goto LAB_0002ebcc;
          }
          if (cVar2 == '\n') {
            pbVar27 = local_88;
            pbVar22 = (byte *)0x2;
            local_b8 = local_d0;
            local_d0 = (byte *)0x1;
            local_88[0] = bVar11;
            goto LAB_0002f37a;
          }
          pbVar15 = local_88;
          local_b8 = local_d0;
          pbVar27 = pbVar15;
        }
        else {
          local_b8 = (byte *)FUN_0002fbb0(local_a8);
          if (local_b8 != (byte *)0x0) goto LAB_0002ebc0;
LAB_0002f242:
          if (cVar2 == '\n') {
            pbVar22 = (byte *)0x7e628;
          }
          else {
            pbVar22 = &UNK_0007eb84;
          }
          if (local_d0 == (byte *)0x0) {
            pbVar15 = local_88;
            pbVar27 = pbVar15;
            goto LAB_0002ec64;
          }
LAB_0002ebcc:
          pbVar26 = pbVar22 + -1;
          iVar23 = 0;
          pbVar25 = (byte *)0x0;
          pbVar27 = pbVar26;
          do {
            pbVar27 = pbVar27 + 1;
            if (*pbVar27 == 0) break;
            pbVar25 = pbVar25 + 1;
            if (bVar11 == *pbVar27) {
              iVar23 = iVar23 + 1;
            }
          } while (pbVar25 != local_d0);
          pbVar27 = pbVar25 + iVar23 + 3;
          pbVar28 = (byte *)(uint)(cVar2 == '\n');
          if (local_b8 == (byte *)0x0) {
            pbVar28 = (byte *)0x0;
          }
          if ((int)pbVar27 < 0x47) {
            pbVar15 = local_88;
            local_b8 = (byte *)0x0;
            if (pbVar28 != (byte *)0x0) goto LAB_0002ec24;
LAB_0002f1ce:
            local_d0 = (byte *)0x0;
            pbVar27 = pbVar15;
            if (pbVar25 == (byte *)0x0) goto LAB_0002ec64;
            pbVar15 = pbVar28;
          }
          else {
            pbVar15 = (byte *)FUN_0001c430(pbVar27,(int)pbVar27 >> 0x1f);
            if (pbVar15 == (byte *)0x0) goto LAB_0002f8dc;
            local_b8 = pbVar15;
            if (pbVar28 == (byte *)0x0) goto LAB_0002f1ce;
LAB_0002ec24:
            *pbVar15 = bVar11;
            pbVar27 = pbVar15;
            if (pbVar25 == (byte *)0x0) {
              local_d0 = (byte *)0x1;
              pbVar22 = (byte *)0x2;
              goto LAB_0002f37a;
            }
            pbVar15 = (byte *)0x1;
          }
          do {
            bVar29 = pbVar26[1];
            local_d0 = pbVar15 + 1;
            pbVar19 = pbVar26 + (2 - (int)pbVar22);
            pbVar27[(int)pbVar15] = bVar29;
            if (bVar11 == bVar29) {
              pbVar27[(int)local_d0] = bVar11;
              local_d0 = pbVar15 + 2;
            }
            pbVar15 = local_d0;
            pbVar26 = pbVar26 + 1;
          } while ((int)pbVar19 < (int)pbVar25);
          if (pbVar28 == (byte *)0x0) {
            local_d8 = local_d8 + -(int)local_d0;
            pbVar15 = pbVar27 + (int)local_d0;
          }
          else {
            pbVar22 = local_d0 + 1;
LAB_0002f37a:
            pbVar27[(int)local_d0] = bVar11;
            pbVar15 = pbVar22 + (int)pbVar27;
            local_d8 = local_d8 + -(int)pbVar22;
            local_d0 = pbVar22;
          }
        }
LAB_0002ec64:
        bVar31 = 0 < (int)local_d8;
        bVar3 = (bool)((bVar16 ^ 1) & bVar31);
        *pbVar15 = 0;
        break;
      case '\v':
        puVar9 = *(undefined4 **)local_c4;
        if ((puVar9 == (undefined4 *)0x0) || (puVar9[1] == 0)) {
          FUN_0002e7fc(param_1,pbVar27,0);
          local_c4 = (double *)((int)local_c4 + 4);
        }
        else {
          FUN_0002e7fc(param_1,*puVar9);
          FUN_0002e7fc(param_1,pbVar27,0);
          local_c4 = (double *)((int)local_c4 + 4);
        }
        goto LAB_0002ecb2;
      case '\f':
        iVar23 = *(int *)((int)local_c4 + 4);
        iVar13 = *(int *)local_c4;
        if (*(int *)(iVar23 * 0x48 + iVar13 + 0xc) != 0) {
          FUN_0002e81c(param_1);
          FUN_0002e7fc(param_1,&DAT_0007eb94,1);
        }
        FUN_0002e81c(param_1,*(undefined4 *)(iVar23 * 0x48 + iVar13 + 0x10));
        FUN_0002e7fc(param_1,pbVar27,0);
        local_c4 = local_c4 + 1;
        goto LAB_0002ecb2;
      case '\r':
        if (((&DAT_000857d2)[iVar23 * 6] & 1) == 0) {
          if (local_c0 != (int *)0x0) goto LAB_0002f390;
LAB_0002f0ac:
          local_b4 = (int *)0x0;
          uVar37 = (ulonglong)*(uint *)local_c4;
          local_c4 = (double *)((int)local_c4 + 4);
        }
        else {
          if (local_c0 != (int *)0x0) goto LAB_0002f3a0;
LAB_0002ee00:
          pdVar21 = (double *)((int)local_c4 + 4);
          iVar13 = *(int *)local_c4;
          uVar37 = (ulonglong)iVar13;
          local_c4 = pdVar21;
          uVar5 = (longlong)iVar13;
          if (iVar13 >> 0x1f < 0) goto LAB_0002f3c4;
joined_r0x0002ee1a:
          uVar37 = uVar5;
          if (bVar31) {
            local_b4 = (int *)0x2b;
          }
          else {
            if (bVar12) {
              local_b4 = (int *)0x20;
            }
            else {
              local_b4 = (int *)0x0;
            }
          }
        }
LAB_0002f0da:
        if (uVar37 == 0) {
          uVar30 = 0;
        }
LAB_0002ee1e:
        uVar32 = (undefined4)(uVar37 >> 0x20);
        if (bVar3) {
          pbVar27 = local_d8;
          if (local_b4 != (int *)0x0) {
            pbVar27 = local_d8 + -1;
          }
          if ((int)local_d0 < (int)pbVar27) {
            local_d0 = pbVar27;
          }
        }
        if ((int)local_d0 < 0x3c) {
          pbVar22 = local_88;
          pbVar27 = (byte *)0x45;
          local_b8 = (byte *)0x0;
        }
        else {
          pbVar22 = (byte *)FUN_0001c430(local_d0 + 10,(int)(local_d0 + 10) >> 0x1f);
          if (pbVar22 == (byte *)0x0) {
LAB_0002f8dc:
            *(undefined1 *)(param_1 + 6) = 1;
            param_1[4] = 0;
            return;
          }
          pbVar27 = local_d0 + 9;
          local_b8 = pbVar22;
        }
        pbVar22 = pbVar22 + (int)pbVar27;
        if (cVar2 == '\x0f') {
          FUN_0007dc78((int)uVar37,uVar32,10,0);
          if (extraout_r2_00 < 4) {
            uVar38 = FUN_0007dc78((int)uVar37,uVar32,10,0);
            FUN_0007dc78((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),10,0);
            if (extraout_r3 == 0 && extraout_r2_01 == 1) goto LAB_0002f308;
            bVar11 = "thstndrd"[extraout_r2_00 * 2 + 1];
            bVar29 = "thstndrd"[extraout_r2_00 * 2];
          }
          else {
LAB_0002f308:
            bVar29 = 0x74;
            bVar11 = 0x68;
          }
          pbVar27 = pbVar22 + -2;
          pbVar22[-1] = bVar11;
          pbVar22[-2] = bVar29;
        }
        else {
          pbVar27 = pbVar22;
        }
        bVar11 = (&DAT_000857d1)[iVar23 * 6];
        bVar29 = (&DAT_000857d4)[iVar23 * 6];
        do {
          iVar13 = (int)(uVar37 >> 0x20);
          uVar18 = (uint)uVar37;
          uVar37 = FUN_0007dc78(uVar18,iVar13,(uint)bVar11,0);
          pbVar27 = pbVar27 + -1;
          *pbVar27 = "0123456789ABCDEF0123456789abcdef"[extraout_r2 + (uint)bVar29];
        } while (iVar13 != 0 || bVar11 <= uVar18);
        iVar13 = (int)local_d0 - ((int)pbVar22 - (int)pbVar27);
        if (0 < iVar13) {
          pbVar15 = pbVar27;
          do {
            pbVar15 = pbVar15 + -1;
            *pbVar15 = 0x30;
          } while (pbVar15 != pbVar27 + -iVar13);
          pbVar27 = pbVar27 + (((int)pbVar22 - (int)pbVar27) - (int)local_d0);
        }
        if (local_b4 != (int *)0x0) {
          pbVar27[-1] = (byte)local_b4;
          pbVar27 = pbVar27 + -1;
        }
        if ((uVar30 != 0) && (uVar18 = (uint)(byte)(&DAT_000857d5)[iVar23 * 6], uVar18 != 0)) {
          pbVar15 = &DAT_0008588c + uVar18;
          bVar11 = (&DAT_0008588c)[uVar18];
          while (bVar11 != 0) {
            pbVar27 = pbVar27 + -1;
            *pbVar27 = bVar11;
            pbVar15 = pbVar15 + 1;
            bVar11 = *pbVar15;
          }
        }
        local_d0 = pbVar22 + -(int)pbVar27;
LAB_0002ed8a:
        local_d8 = local_d8 + -(int)local_d0;
        bVar31 = 0 < (int)local_d8;
        bVar3 = (bool)((bVar16 ^ 1) & bVar31);
        break;
      default:
        goto switchD_0002eb3c_default;
      }
      if (bVar3) {
        FUN_0002e964(param_1,local_d8,0x20);
        bVar31 = true;
      }
      FUN_0002e7fc(param_1,pbVar27,local_d0);
      if ((bool)(bVar31 & bVar16)) {
        FUN_0002e964(param_1,local_d8,0x20);
      }
LAB_0002eca4:
      if (local_b8 != (byte *)0x0) {
        FUN_0001cfe0(*param_1,local_b8);
      }
LAB_0002ecb2:
      bVar16 = param_2[1];
      param_2 = param_2 + 1;
    } while (bVar16 != 0);
  }
switchD_0002eb3c_default:
  return;
}
