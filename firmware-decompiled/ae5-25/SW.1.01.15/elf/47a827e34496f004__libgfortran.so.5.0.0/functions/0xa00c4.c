// 功能：实现 _gfortran_spread：处理相关业务逻辑；调用 _gfortran_runtime_error、spread、FUN_000229a8、memcpy，使用字符串 "return rank too large in spread()"，并访问全局量 DAT_000c49cc，按多分支选择处理路径。
// 名称：_gfortran_spread
// 地址：0xa00c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_spread(uint *param_1,uint *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  size_t sVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  void *pvVar22;
  uint uVar23;
  undefined2 *puVar24;
  undefined4 uVar25;
  void *__src;
  int *piVar26;
  int iVar27;
  undefined4 uVar28;
  uint uVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  size_t *psVar33;
  int iVar34;
  uint uVar35;
  uint local_138;
  size_t local_134;
  size_t local_130;
  uint local_128;
  uint local_118 [15];
  size_t local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  uVar23 = param_1[2] << 7 | (int)*(char *)((int)param_1 + 0x11) << 4;
  if (uVar23 == 0x230) {
    iVar19 = *param_4;
    iVar17 = *param_3;
    iVar8 = (int)(char)param_2[4];
    iVar31 = iVar8 + 1;
    if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("return rank too large in spread()");
    }
    if (iVar31 < iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim outside of rank in spread()");
    }
    puVar4 = (undefined4 *)*param_1;
    if (puVar4 == (undefined4 *)0x0) {
      *(char *)(param_1 + 4) = (char)iVar31;
      if (iVar31 < 1) {
        param_1[1] = 0;
        local_128 = 0;
        puVar4 = (undefined4 *)FUN_000229a8(1,4);
        *param_1 = (uint)puVar4;
      }
      else {
        iVar34 = 0;
        local_128 = 0;
        iVar9 = 0;
        puVar5 = param_1;
        uVar23 = 1;
        while( true ) {
          if (iVar34 == iVar17 + -1) {
            iVar15 = iVar9;
            iVar27 = iVar19;
            local_128 = uVar23;
          }
          else {
            iVar15 = iVar9 + 1;
            local_a0[iVar9] = 0;
            local_118[iVar9] = uVar23;
            uVar14 = param_2[iVar9 * 3 + 6];
            iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
            local_64[iVar9] = iVar27;
            local_dc[iVar9] = uVar14;
          }
          uVar14 = uVar23 * iVar27;
          iVar34 = iVar34 + 1;
          puVar5[7] = 0;
          puVar5[8] = iVar27 - 1;
          puVar5[6] = uVar23;
          puVar5 = puVar5 + 3;
          if (iVar31 == iVar34) break;
          iVar9 = iVar15;
          uVar23 = uVar14;
        }
        param_1[1] = 0;
        puVar4 = (undefined4 *)FUN_000229a8(uVar14,4);
        *param_1 = (uint)puVar4;
        if ((int)uVar14 < 1) {
          return;
        }
      }
    }
    else {
      iVar34 = (int)(char)param_1[4];
      if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("rank mismatch in spread()");
      }
      if (DAT_000c49cc == 0) {
        if (iVar34 < 1) {
          local_128 = DAT_000c49cc;
        }
        else {
          local_128 = DAT_000c49cc;
          iVar31 = 0;
          bVar1 = false;
          iVar9 = 0;
          do {
            if (iVar31 == iVar17 + -1) {
              local_128 = param_1[6];
              iVar27 = iVar9;
            }
            else {
              iVar27 = iVar9 + 1;
              local_118[iVar9] = param_1[6];
              uVar29 = param_2[iVar9 * 3 + 7];
              uVar14 = param_2[iVar9 * 3 + 8];
              local_a0[iVar9] = 0;
              uVar23 = param_2[iVar9 * 3 + 6];
              iVar15 = (uVar14 + 1) - uVar29;
              local_64[iVar9] = iVar15;
              local_dc[iVar9] = uVar23;
              if (iVar15 < 1) {
                bVar1 = true;
              }
            }
            iVar31 = iVar31 + 1;
            param_1 = param_1 + 3;
            iVar9 = iVar27;
          } while (iVar34 != iVar31);
          if (bVar1) {
            return;
          }
        }
      }
      else if (iVar34 < 1) {
        local_128 = 0;
      }
      else {
        bVar1 = false;
        iVar9 = 0;
        local_128 = 0;
        iVar31 = 0;
        do {
          iVar27 = (param_1[8] + 1) - param_1[7];
          if (iVar9 == iVar17 + -1) {
            local_128 = param_1[6];
            iVar32 = iVar31;
            if (iVar19 != iVar27) {
                    /* WARNING: Subroutine does not return */
              _gfortran_runtime_error
                        ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                         ,iVar9 + 1,iVar27,iVar19);
            }
          }
          else {
            local_a0[iVar31] = 0;
            iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
            local_64[iVar31] = iVar15;
            if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
              _gfortran_runtime_error
                        ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                         ,iVar9 + 1);
            }
            uVar23 = param_1[6];
            iVar32 = iVar31 + 1;
            if (iVar15 < 1) {
              bVar1 = true;
            }
            local_dc[iVar31] = param_2[iVar31 * 3 + 6];
            local_118[iVar31] = uVar23;
          }
          iVar9 = iVar9 + 1;
          param_1 = param_1 + 3;
          iVar31 = iVar32;
        } while (iVar9 != iVar34);
        if (bVar1) {
          return;
        }
      }
      if (local_dc[0] == 0) {
        local_dc[0] = 1;
      }
    }
    puVar21 = (undefined4 *)*param_2;
    if (puVar21 != (undefined4 *)0x0) {
      while( true ) {
        do {
          if (0 < iVar19) {
            iVar17 = 0;
            puVar13 = puVar4;
            do {
              iVar17 = iVar17 + 1;
              *puVar13 = *puVar21;
              puVar13 = puVar13 + local_128;
            } while (iVar19 != iVar17);
          }
          local_a0[0] = local_a0[0] + 1;
          puVar21 = puVar21 + local_dc[0];
          puVar4 = puVar4 + local_118[0];
        } while (local_64[0] != local_a0[0]);
        puVar4 = puVar4 + -(local_64[0] * local_118[0]);
        if (iVar8 < 2) break;
        psVar33 = local_dc;
        puVar5 = local_118;
        piVar26 = local_64;
        piVar7 = local_a0 + 1;
        iVar17 = local_64[0] * local_dc[0];
        while( true ) {
          psVar33 = psVar33 + 1;
          puVar5 = puVar5 + 1;
          piVar26 = piVar26 + 1;
          sVar16 = *psVar33;
          iVar31 = *piVar26;
          iVar34 = *piVar7 + 1;
          uVar23 = *puVar5;
          piVar18 = piVar7 + 1;
          *piVar7 = iVar34;
          puVar21 = puVar21 + (sVar16 - iVar17);
          puVar4 = puVar4 + uVar23;
          if (iVar34 != iVar31) break;
          *piVar7 = 0;
          iVar17 = iVar34 * sVar16;
          puVar4 = puVar4 + -(iVar34 * uVar23);
          piVar7 = piVar18;
          if (local_a0 + iVar8 == piVar18) {
            return;
          }
        }
        local_a0[0] = 0;
      }
    }
    return;
  }
  if (0x230 < uVar23) {
    if (uVar23 == 0x430) {
      iVar19 = *param_4;
      iVar17 = *param_3;
      iVar8 = (int)(char)param_2[4];
      iVar31 = iVar8 + 1;
      if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("return rank too large in spread()");
      }
      if (iVar31 < iVar17) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim outside of rank in spread()");
      }
      puVar4 = (undefined4 *)*param_1;
      if (puVar4 == (undefined4 *)0x0) {
        *(char *)(param_1 + 4) = (char)iVar31;
        if (iVar31 < 1) {
          param_1[1] = 0;
          local_128 = 0;
          puVar4 = (undefined4 *)FUN_000229a8(1,8);
          *param_1 = (uint)puVar4;
        }
        else {
          iVar34 = 0;
          local_128 = 0;
          iVar9 = 0;
          puVar5 = param_1;
          uVar23 = 1;
          while( true ) {
            if (iVar34 == iVar17 + -1) {
              iVar15 = iVar9;
              iVar27 = iVar19;
              local_128 = uVar23;
            }
            else {
              iVar15 = iVar9 + 1;
              local_a0[iVar9] = 0;
              local_118[iVar9] = uVar23;
              uVar14 = param_2[iVar9 * 3 + 6];
              iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
              local_64[iVar9] = iVar27;
              local_dc[iVar9] = uVar14;
            }
            uVar14 = uVar23 * iVar27;
            iVar34 = iVar34 + 1;
            puVar5[7] = 0;
            puVar5[8] = iVar27 - 1;
            puVar5[6] = uVar23;
            puVar5 = puVar5 + 3;
            if (iVar31 == iVar34) break;
            iVar9 = iVar15;
            uVar23 = uVar14;
          }
          param_1[1] = 0;
          puVar4 = (undefined4 *)FUN_000229a8(uVar14,8);
          *param_1 = (uint)puVar4;
          if ((int)uVar14 < 1) {
            return;
          }
        }
      }
      else {
        iVar34 = (int)(char)param_1[4];
        if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank mismatch in spread()");
        }
        if (DAT_000c49cc == 0) {
          if (iVar34 < 1) {
            local_128 = DAT_000c49cc;
          }
          else {
            local_128 = DAT_000c49cc;
            iVar31 = 0;
            bVar1 = false;
            iVar9 = 0;
            do {
              if (iVar31 == iVar17 + -1) {
                local_128 = param_1[6];
                iVar27 = iVar9;
              }
              else {
                iVar27 = iVar9 + 1;
                local_118[iVar9] = param_1[6];
                uVar29 = param_2[iVar9 * 3 + 7];
                uVar14 = param_2[iVar9 * 3 + 8];
                local_a0[iVar9] = 0;
                uVar23 = param_2[iVar9 * 3 + 6];
                iVar15 = (uVar14 + 1) - uVar29;
                local_64[iVar9] = iVar15;
                local_dc[iVar9] = uVar23;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
              }
              iVar31 = iVar31 + 1;
              param_1 = param_1 + 3;
              iVar9 = iVar27;
            } while (iVar34 != iVar31);
            if (bVar1) {
              return;
            }
          }
        }
        else if (iVar34 < 1) {
          local_128 = 0;
        }
        else {
          bVar1 = false;
          iVar9 = 0;
          local_128 = 0;
          iVar31 = 0;
          do {
            iVar27 = (param_1[8] + 1) - param_1[7];
            if (iVar9 == iVar17 + -1) {
              local_128 = param_1[6];
              iVar32 = iVar31;
              if (iVar19 != iVar27) {
                    /* WARNING: Subroutine does not return */
                _gfortran_runtime_error
                          ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                           ,iVar9 + 1,iVar27,iVar19);
              }
            }
            else {
              local_a0[iVar31] = 0;
              iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
              local_64[iVar31] = iVar15;
              if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                _gfortran_runtime_error
                          ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                           ,iVar9 + 1);
              }
              uVar23 = param_1[6];
              iVar32 = iVar31 + 1;
              if (iVar15 < 1) {
                bVar1 = true;
              }
              local_dc[iVar31] = param_2[iVar31 * 3 + 6];
              local_118[iVar31] = uVar23;
            }
            iVar9 = iVar9 + 1;
            param_1 = param_1 + 3;
            iVar31 = iVar32;
          } while (iVar9 != iVar34);
          if (bVar1) {
            return;
          }
        }
        if (local_dc[0] == 0) {
          local_dc[0] = 1;
        }
      }
      puVar21 = (undefined4 *)*param_2;
      if (puVar21 != (undefined4 *)0x0) {
        while( true ) {
          do {
            if (0 < iVar19) {
              iVar17 = 0;
              puVar13 = puVar4;
              do {
                uVar25 = puVar21[1];
                iVar17 = iVar17 + 1;
                *puVar13 = *puVar21;
                puVar13[1] = uVar25;
                puVar13 = puVar13 + local_128 * 2;
              } while (iVar19 != iVar17);
            }
            local_a0[0] = local_a0[0] + 1;
            puVar21 = puVar21 + local_dc[0] * 2;
            puVar4 = puVar4 + local_118[0] * 2;
          } while (local_64[0] != local_a0[0]);
          puVar4 = puVar4 + local_64[0] * local_118[0] * -2;
          if (iVar8 < 2) break;
          psVar33 = local_dc;
          puVar5 = local_118;
          piVar26 = local_64;
          piVar7 = local_a0 + 1;
          iVar17 = local_64[0] * local_dc[0];
          while( true ) {
            psVar33 = psVar33 + 1;
            puVar5 = puVar5 + 1;
            piVar26 = piVar26 + 1;
            sVar16 = *psVar33;
            iVar31 = *piVar26;
            iVar34 = *piVar7 + 1;
            uVar23 = *puVar5;
            piVar18 = piVar7 + 1;
            *piVar7 = iVar34;
            puVar21 = puVar21 + (sVar16 - iVar17) * 2;
            puVar4 = puVar4 + uVar23 * 2;
            if (iVar34 != iVar31) break;
            *piVar7 = 0;
            iVar17 = iVar34 * sVar16;
            puVar4 = puVar4 + iVar34 * uVar23 * -2;
            piVar7 = piVar18;
            if (local_a0 + iVar8 == piVar18) {
              return;
            }
          }
          local_a0[0] = 0;
        }
      }
      return;
    }
    if (uVar23 < 0x431) {
      if ((uVar23 - 0x410 & 0xffffffe0) == 0) {
        iVar17 = *param_4;
        iVar8 = *param_3;
        goto LAB_0006ed28;
      }
    }
    else {
      if (uVar23 == 0x440) {
        iVar19 = *param_4;
        iVar17 = *param_3;
        iVar8 = (int)(char)param_2[4];
        iVar31 = iVar8 + 1;
        if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("return rank too large in spread()");
        }
        if (iVar31 < iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar4 = (undefined4 *)*param_1;
        if (puVar4 == (undefined4 *)0x0) {
          *(char *)(param_1 + 4) = (char)iVar31;
          if (iVar31 < 1) {
            param_1[1] = 0;
            local_128 = 0;
            puVar4 = (undefined4 *)FUN_000229a8(1,8);
            *param_1 = (uint)puVar4;
          }
          else {
            iVar34 = 0;
            local_128 = 0;
            iVar9 = 0;
            puVar5 = param_1;
            uVar23 = 1;
            while( true ) {
              if (iVar34 == iVar17 + -1) {
                iVar15 = iVar9;
                iVar27 = iVar19;
                local_128 = uVar23;
              }
              else {
                iVar15 = iVar9 + 1;
                local_a0[iVar9] = 0;
                local_118[iVar9] = uVar23;
                uVar14 = param_2[iVar9 * 3 + 6];
                iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
                local_64[iVar9] = iVar27;
                local_dc[iVar9] = uVar14;
              }
              uVar14 = uVar23 * iVar27;
              iVar34 = iVar34 + 1;
              puVar5[7] = 0;
              puVar5[8] = iVar27 - 1;
              puVar5[6] = uVar23;
              puVar5 = puVar5 + 3;
              if (iVar31 == iVar34) break;
              iVar9 = iVar15;
              uVar23 = uVar14;
            }
            param_1[1] = 0;
            puVar4 = (undefined4 *)FUN_000229a8(uVar14,8);
            *param_1 = (uint)puVar4;
            if ((int)uVar14 < 1) {
              return;
            }
          }
        }
        else {
          iVar34 = (int)(char)param_1[4];
          if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("rank mismatch in spread()");
          }
          if (DAT_000c49cc == 0) {
            if (iVar34 < 1) {
              local_128 = DAT_000c49cc;
            }
            else {
              local_128 = DAT_000c49cc;
              iVar31 = 0;
              bVar1 = false;
              iVar9 = 0;
              do {
                if (iVar31 == iVar17 + -1) {
                  local_128 = param_1[6];
                  iVar27 = iVar9;
                }
                else {
                  iVar27 = iVar9 + 1;
                  local_118[iVar9] = param_1[6];
                  uVar29 = param_2[iVar9 * 3 + 7];
                  uVar14 = param_2[iVar9 * 3 + 8];
                  local_a0[iVar9] = 0;
                  uVar23 = param_2[iVar9 * 3 + 6];
                  iVar15 = (uVar14 + 1) - uVar29;
                  local_64[iVar9] = iVar15;
                  local_dc[iVar9] = uVar23;
                  if (iVar15 < 1) {
                    bVar1 = true;
                  }
                }
                iVar31 = iVar31 + 1;
                param_1 = param_1 + 3;
                iVar9 = iVar27;
              } while (iVar34 != iVar31);
              if (bVar1) {
                return;
              }
            }
          }
          else if (iVar34 < 1) {
            local_128 = 0;
          }
          else {
            bVar1 = false;
            iVar9 = 0;
            local_128 = 0;
            iVar31 = 0;
            do {
              iVar27 = (param_1[8] + 1) - param_1[7];
              if (iVar9 == iVar17 + -1) {
                local_128 = param_1[6];
                iVar32 = iVar31;
                if (iVar19 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1,iVar27,iVar19);
                }
              }
              else {
                local_a0[iVar31] = 0;
                iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
                local_64[iVar31] = iVar15;
                if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1);
                }
                uVar23 = param_1[6];
                iVar32 = iVar31 + 1;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
                local_dc[iVar31] = param_2[iVar31 * 3 + 6];
                local_118[iVar31] = uVar23;
              }
              iVar9 = iVar9 + 1;
              param_1 = param_1 + 3;
              iVar31 = iVar32;
            } while (iVar9 != iVar34);
            if (bVar1) {
              return;
            }
          }
          if (local_dc[0] == 0) {
            local_dc[0] = 1;
          }
        }
        puVar21 = (undefined4 *)*param_2;
        if (puVar21 != (undefined4 *)0x0) {
          while( true ) {
            do {
              if (0 < iVar19) {
                iVar17 = 0;
                puVar13 = puVar4;
                do {
                  iVar17 = iVar17 + 1;
                  uVar25 = puVar21[1];
                  *puVar13 = *puVar21;
                  puVar13[1] = uVar25;
                  puVar13 = puVar13 + local_128 * 2;
                } while (iVar19 != iVar17);
              }
              local_a0[0] = local_a0[0] + 1;
              puVar21 = puVar21 + local_dc[0] * 2;
              puVar4 = puVar4 + local_118[0] * 2;
            } while (local_64[0] != local_a0[0]);
            puVar4 = puVar4 + local_64[0] * local_118[0] * -2;
            if (iVar8 < 2) break;
            psVar33 = local_dc;
            puVar5 = local_118;
            piVar26 = local_64;
            piVar7 = local_a0 + 1;
            iVar17 = local_64[0] * local_dc[0];
            while( true ) {
              psVar33 = psVar33 + 1;
              puVar5 = puVar5 + 1;
              piVar26 = piVar26 + 1;
              sVar16 = *psVar33;
              iVar31 = *piVar26;
              iVar34 = *piVar7 + 1;
              uVar23 = *puVar5;
              piVar18 = piVar7 + 1;
              *piVar7 = iVar34;
              puVar21 = puVar21 + (sVar16 - iVar17) * 2;
              puVar4 = puVar4 + uVar23 * 2;
              if (iVar34 != iVar31) break;
              *piVar7 = 0;
              iVar17 = iVar34 * sVar16;
              puVar4 = puVar4 + iVar34 * uVar23 * -2;
              piVar7 = piVar18;
              if (local_a0 + iVar8 == piVar18) {
                return;
              }
            }
            local_a0[0] = 0;
          }
        }
        return;
      }
      if (uVar23 == 0x840) {
        iVar19 = *param_4;
        iVar17 = *param_3;
        iVar8 = (int)(char)param_2[4];
        iVar31 = iVar8 + 1;
        if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("return rank too large in spread()");
        }
        if (iVar31 < iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar4 = (undefined4 *)*param_1;
        if (puVar4 == (undefined4 *)0x0) {
          *(char *)(param_1 + 4) = (char)iVar31;
          if (iVar31 < 1) {
            param_1[1] = 0;
            local_128 = 0;
            puVar4 = (undefined4 *)FUN_000229a8(1,0x10);
            *param_1 = (uint)puVar4;
          }
          else {
            iVar34 = 0;
            local_128 = 0;
            iVar9 = 0;
            puVar5 = param_1;
            uVar23 = 1;
            while( true ) {
              if (iVar34 == iVar17 + -1) {
                iVar15 = iVar9;
                iVar27 = iVar19;
                local_128 = uVar23;
              }
              else {
                iVar15 = iVar9 + 1;
                local_a0[iVar9] = 0;
                local_118[iVar9] = uVar23;
                uVar14 = param_2[iVar9 * 3 + 6];
                iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
                local_64[iVar9] = iVar27;
                local_dc[iVar9] = uVar14;
              }
              uVar14 = uVar23 * iVar27;
              iVar34 = iVar34 + 1;
              puVar5[7] = 0;
              puVar5[8] = iVar27 - 1;
              puVar5[6] = uVar23;
              puVar5 = puVar5 + 3;
              if (iVar31 == iVar34) break;
              iVar9 = iVar15;
              uVar23 = uVar14;
            }
            param_1[1] = 0;
            puVar4 = (undefined4 *)FUN_000229a8(uVar14,0x10);
            *param_1 = (uint)puVar4;
            if ((int)uVar14 < 1) {
              return;
            }
          }
        }
        else {
          iVar34 = (int)(char)param_1[4];
          if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("rank mismatch in spread()");
          }
          if (DAT_000c49cc == 0) {
            if (iVar34 < 1) {
              local_128 = DAT_000c49cc;
            }
            else {
              local_128 = DAT_000c49cc;
              iVar31 = 0;
              bVar1 = false;
              iVar9 = 0;
              do {
                if (iVar31 == iVar17 + -1) {
                  local_128 = param_1[6];
                  iVar27 = iVar9;
                }
                else {
                  iVar27 = iVar9 + 1;
                  local_118[iVar9] = param_1[6];
                  uVar29 = param_2[iVar9 * 3 + 7];
                  uVar14 = param_2[iVar9 * 3 + 8];
                  local_a0[iVar9] = 0;
                  uVar23 = param_2[iVar9 * 3 + 6];
                  iVar15 = (uVar14 + 1) - uVar29;
                  local_64[iVar9] = iVar15;
                  local_dc[iVar9] = uVar23;
                  if (iVar15 < 1) {
                    bVar1 = true;
                  }
                }
                iVar31 = iVar31 + 1;
                param_1 = param_1 + 3;
                iVar9 = iVar27;
              } while (iVar34 != iVar31);
              if (bVar1) {
                return;
              }
            }
          }
          else if (iVar34 < 1) {
            local_128 = 0;
          }
          else {
            bVar1 = false;
            iVar9 = 0;
            local_128 = 0;
            iVar31 = 0;
            do {
              iVar27 = (param_1[8] + 1) - param_1[7];
              if (iVar9 == iVar17 + -1) {
                local_128 = param_1[6];
                iVar32 = iVar31;
                if (iVar19 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1,iVar27,iVar19);
                }
              }
              else {
                local_a0[iVar31] = 0;
                iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
                local_64[iVar31] = iVar15;
                if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1);
                }
                uVar23 = param_1[6];
                iVar32 = iVar31 + 1;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
                local_dc[iVar31] = param_2[iVar31 * 3 + 6];
                local_118[iVar31] = uVar23;
              }
              iVar9 = iVar9 + 1;
              param_1 = param_1 + 3;
              iVar31 = iVar32;
            } while (iVar9 != iVar34);
            if (bVar1) {
              return;
            }
          }
          if (local_dc[0] == 0) {
            local_dc[0] = 1;
          }
        }
        puVar21 = (undefined4 *)*param_2;
        if (puVar21 != (undefined4 *)0x0) {
          while( true ) {
            do {
              if (0 < iVar19) {
                iVar17 = 0;
                puVar13 = puVar4;
                do {
                  uVar30 = puVar21[1];
                  iVar17 = iVar17 + 1;
                  uVar25 = puVar21[2];
                  uVar28 = puVar21[3];
                  *puVar13 = *puVar21;
                  puVar13[1] = uVar30;
                  puVar13[2] = uVar25;
                  puVar13[3] = uVar28;
                  puVar13 = puVar13 + local_128 * 4;
                } while (iVar19 != iVar17);
              }
              local_a0[0] = local_a0[0] + 1;
              puVar21 = puVar21 + local_dc[0] * 4;
              puVar4 = puVar4 + local_118[0] * 4;
            } while (local_64[0] != local_a0[0]);
            puVar4 = puVar4 + local_64[0] * local_118[0] * -4;
            if (iVar8 < 2) break;
            psVar33 = local_dc;
            puVar5 = local_118;
            piVar26 = local_64;
            piVar7 = local_a0 + 1;
            iVar17 = local_64[0] * local_dc[0];
            while( true ) {
              psVar33 = psVar33 + 1;
              puVar5 = puVar5 + 1;
              piVar26 = piVar26 + 1;
              sVar16 = *psVar33;
              iVar31 = *piVar26;
              iVar34 = *piVar7 + 1;
              uVar23 = *puVar5;
              piVar18 = piVar7 + 1;
              *piVar7 = iVar34;
              puVar21 = puVar21 + (sVar16 - iVar17) * 4;
              puVar4 = puVar4 + uVar23 * 4;
              if (iVar34 != iVar31) break;
              *piVar7 = 0;
              iVar17 = iVar34 * sVar16;
              puVar4 = puVar4 + iVar34 * uVar23 * -4;
              piVar7 = piVar18;
              if (local_a0 + iVar8 == piVar18) {
                return;
              }
            }
            local_a0[0] = 0;
          }
        }
        return;
      }
    }
switchD_000a0114_switchD:
    switch(param_1[2]) {
    case 1:
      goto switchD_000a0114_caseD_1;
    case 2:
      if ((-1 < (int)(*param_1 << 0x1f)) && (-1 < (int)(*param_2 << 0x1f))) {
LAB_000a013e:
        iVar19 = *param_4;
        iVar17 = *param_3;
        iVar8 = (int)(char)param_2[4];
        iVar31 = iVar8 + 1;
        if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("return rank too large in spread()");
        }
        if (iVar31 < iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar3 = (undefined2 *)*param_1;
        if (puVar3 == (undefined2 *)0x0) {
          *(char *)(param_1 + 4) = (char)iVar31;
          if (iVar31 < 1) {
            param_1[1] = 0;
            local_128 = 0;
            puVar3 = (undefined2 *)FUN_000229a8(1,2);
            *param_1 = (uint)puVar3;
          }
          else {
            iVar34 = 0;
            local_128 = 0;
            iVar9 = 0;
            puVar5 = param_1;
            uVar23 = 1;
            while( true ) {
              if (iVar34 == iVar17 + -1) {
                iVar15 = iVar9;
                iVar27 = iVar19;
                local_128 = uVar23;
              }
              else {
                iVar15 = iVar9 + 1;
                local_a0[iVar9] = 0;
                local_118[iVar9] = uVar23;
                uVar14 = param_2[iVar9 * 3 + 6];
                iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
                local_64[iVar9] = iVar27;
                local_dc[iVar9] = uVar14;
              }
              uVar14 = uVar23 * iVar27;
              iVar34 = iVar34 + 1;
              puVar5[7] = 0;
              puVar5[8] = iVar27 - 1;
              puVar5[6] = uVar23;
              puVar5 = puVar5 + 3;
              if (iVar31 == iVar34) break;
              iVar9 = iVar15;
              uVar23 = uVar14;
            }
            param_1[1] = 0;
            puVar3 = (undefined2 *)FUN_000229a8(uVar14,2);
            *param_1 = (uint)puVar3;
            if ((int)uVar14 < 1) {
              return;
            }
          }
        }
        else {
          iVar34 = (int)(char)param_1[4];
          if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("rank mismatch in spread()");
          }
          if (DAT_000c49cc == 0) {
            if (iVar34 < 1) {
              local_128 = DAT_000c49cc;
            }
            else {
              local_128 = DAT_000c49cc;
              iVar31 = 0;
              bVar1 = false;
              iVar9 = 0;
              do {
                if (iVar31 == iVar17 + -1) {
                  local_128 = param_1[6];
                  iVar27 = iVar9;
                }
                else {
                  iVar27 = iVar9 + 1;
                  local_118[iVar9] = param_1[6];
                  uVar29 = param_2[iVar9 * 3 + 7];
                  uVar14 = param_2[iVar9 * 3 + 8];
                  local_a0[iVar9] = 0;
                  uVar23 = param_2[iVar9 * 3 + 6];
                  iVar15 = (uVar14 + 1) - uVar29;
                  local_64[iVar9] = iVar15;
                  local_dc[iVar9] = uVar23;
                  if (iVar15 < 1) {
                    bVar1 = true;
                  }
                }
                iVar31 = iVar31 + 1;
                param_1 = param_1 + 3;
                iVar9 = iVar27;
              } while (iVar34 != iVar31);
              if (bVar1) {
                return;
              }
            }
          }
          else if (iVar34 < 1) {
            local_128 = 0;
          }
          else {
            bVar1 = false;
            iVar9 = 0;
            local_128 = 0;
            iVar31 = 0;
            do {
              iVar27 = (param_1[8] + 1) - param_1[7];
              if (iVar9 == iVar17 + -1) {
                local_128 = param_1[6];
                iVar32 = iVar31;
                if (iVar19 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1,iVar27,iVar19);
                }
              }
              else {
                local_a0[iVar31] = 0;
                iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
                local_64[iVar31] = iVar15;
                if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1);
                }
                uVar23 = param_1[6];
                iVar32 = iVar31 + 1;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
                local_dc[iVar31] = param_2[iVar31 * 3 + 6];
                local_118[iVar31] = uVar23;
              }
              iVar9 = iVar9 + 1;
              param_1 = param_1 + 3;
              iVar31 = iVar32;
            } while (iVar9 != iVar34);
            if (bVar1) {
              return;
            }
          }
          if (local_dc[0] == 0) {
            local_dc[0] = 1;
          }
        }
        puVar24 = (undefined2 *)*param_2;
        if (puVar24 != (undefined2 *)0x0) {
          while( true ) {
            do {
              if (0 < iVar19) {
                iVar17 = 0;
                puVar12 = puVar3;
                do {
                  iVar17 = iVar17 + 1;
                  *puVar12 = *puVar24;
                  puVar12 = puVar12 + local_128;
                } while (iVar19 != iVar17);
              }
              local_a0[0] = local_a0[0] + 1;
              puVar24 = puVar24 + local_dc[0];
              puVar3 = puVar3 + local_118[0];
            } while (local_64[0] != local_a0[0]);
            puVar3 = puVar3 + -(local_64[0] * local_118[0]);
            if (iVar8 < 2) break;
            psVar33 = local_dc;
            puVar5 = local_118;
            piVar26 = local_64;
            piVar7 = local_a0 + 1;
            iVar17 = local_64[0] * local_dc[0];
            while( true ) {
              psVar33 = psVar33 + 1;
              puVar5 = puVar5 + 1;
              piVar26 = piVar26 + 1;
              sVar16 = *psVar33;
              iVar31 = *piVar26;
              iVar34 = *piVar7 + 1;
              uVar23 = *puVar5;
              piVar18 = piVar7 + 1;
              *piVar7 = iVar34;
              puVar24 = puVar24 + (sVar16 - iVar17);
              puVar3 = puVar3 + uVar23;
              if (iVar34 != iVar31) break;
              *piVar7 = 0;
              iVar17 = iVar34 * sVar16;
              puVar3 = puVar3 + -(iVar34 * uVar23);
              piVar7 = piVar18;
              if (local_a0 + iVar8 == piVar18) {
                return;
              }
            }
            local_a0[0] = 0;
          }
        }
        return;
      }
      break;
    case 4:
      if (((*param_1 & 3) == 0) && ((*param_2 & 3) == 0)) {
        iVar17 = *param_4;
        iVar8 = *param_3;
LAB_0006e9c0:
        iVar19 = (int)(char)param_2[4];
        iVar31 = iVar19 + 1;
        if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("return rank too large in spread()");
        }
        if (iVar31 < iVar8) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar4 = (undefined4 *)*param_1;
        if (puVar4 == (undefined4 *)0x0) {
          *(char *)(param_1 + 4) = (char)iVar31;
          if (iVar31 < 1) {
            param_1[1] = 0;
            local_128 = 0;
            puVar4 = (undefined4 *)FUN_000229a8(1,4);
            *param_1 = (uint)puVar4;
          }
          else {
            iVar34 = 0;
            local_128 = 0;
            iVar9 = 0;
            puVar5 = param_1;
            uVar23 = 1;
            while( true ) {
              if (iVar34 == iVar8 + -1) {
                iVar15 = iVar9;
                iVar27 = iVar17;
                local_128 = uVar23;
              }
              else {
                iVar15 = iVar9 + 1;
                local_a0[iVar9] = 0;
                local_118[iVar9] = uVar23;
                uVar14 = param_2[iVar9 * 3 + 6];
                iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
                local_64[iVar9] = iVar27;
                local_dc[iVar9] = uVar14;
              }
              uVar14 = uVar23 * iVar27;
              iVar34 = iVar34 + 1;
              puVar5[7] = 0;
              puVar5[8] = iVar27 - 1;
              puVar5[6] = uVar23;
              puVar5 = puVar5 + 3;
              if (iVar31 == iVar34) break;
              iVar9 = iVar15;
              uVar23 = uVar14;
            }
            param_1[1] = 0;
            puVar4 = (undefined4 *)FUN_000229a8(uVar14,4);
            *param_1 = (uint)puVar4;
            if ((int)uVar14 < 1) {
              return;
            }
          }
        }
        else {
          iVar34 = (int)(char)param_1[4];
          if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("rank mismatch in spread()");
          }
          if (DAT_000c49cc == 0) {
            if (iVar34 < 1) {
              local_128 = DAT_000c49cc;
            }
            else {
              local_128 = DAT_000c49cc;
              iVar31 = 0;
              bVar1 = false;
              iVar9 = 0;
              do {
                if (iVar31 == iVar8 + -1) {
                  local_128 = param_1[6];
                  iVar27 = iVar9;
                }
                else {
                  iVar27 = iVar9 + 1;
                  local_118[iVar9] = param_1[6];
                  uVar29 = param_2[iVar9 * 3 + 7];
                  uVar14 = param_2[iVar9 * 3 + 8];
                  local_a0[iVar9] = 0;
                  uVar23 = param_2[iVar9 * 3 + 6];
                  iVar15 = (uVar14 + 1) - uVar29;
                  local_64[iVar9] = iVar15;
                  local_dc[iVar9] = uVar23;
                  if (iVar15 < 1) {
                    bVar1 = true;
                  }
                }
                iVar31 = iVar31 + 1;
                param_1 = param_1 + 3;
                iVar9 = iVar27;
              } while (iVar34 != iVar31);
              if (bVar1) {
                return;
              }
            }
          }
          else if (iVar34 < 1) {
            local_128 = 0;
          }
          else {
            bVar1 = false;
            iVar9 = 0;
            local_128 = 0;
            iVar31 = 0;
            do {
              iVar27 = (param_1[8] + 1) - param_1[7];
              if (iVar9 == iVar8 + -1) {
                local_128 = param_1[6];
                iVar32 = iVar31;
                if (iVar17 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1,iVar27,iVar17);
                }
              }
              else {
                local_a0[iVar31] = 0;
                iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
                local_64[iVar31] = iVar15;
                if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1);
                }
                uVar23 = param_1[6];
                iVar32 = iVar31 + 1;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
                local_dc[iVar31] = param_2[iVar31 * 3 + 6];
                local_118[iVar31] = uVar23;
              }
              iVar9 = iVar9 + 1;
              param_1 = param_1 + 3;
              iVar31 = iVar32;
            } while (iVar9 != iVar34);
            if (bVar1) {
              return;
            }
          }
          if (local_dc[0] == 0) {
            local_dc[0] = 1;
          }
        }
        puVar21 = (undefined4 *)*param_2;
        if (puVar21 != (undefined4 *)0x0) {
          while( true ) {
            do {
              if (0 < iVar17) {
                iVar8 = 0;
                puVar13 = puVar4;
                do {
                  iVar8 = iVar8 + 1;
                  *puVar13 = *puVar21;
                  puVar13 = puVar13 + local_128;
                } while (iVar17 != iVar8);
              }
              local_a0[0] = local_a0[0] + 1;
              puVar21 = puVar21 + local_dc[0];
              puVar4 = puVar4 + local_118[0];
            } while (local_64[0] != local_a0[0]);
            puVar4 = puVar4 + -(local_64[0] * local_118[0]);
            if (iVar19 < 2) break;
            psVar33 = local_dc;
            puVar5 = local_118;
            piVar26 = local_64;
            piVar7 = local_a0 + 1;
            iVar8 = local_64[0] * local_dc[0];
            while( true ) {
              psVar33 = psVar33 + 1;
              puVar5 = puVar5 + 1;
              piVar26 = piVar26 + 1;
              sVar16 = *psVar33;
              iVar31 = *piVar26;
              iVar34 = *piVar7 + 1;
              uVar23 = *puVar5;
              piVar18 = piVar7 + 1;
              *piVar7 = iVar34;
              puVar21 = puVar21 + (sVar16 - iVar8);
              puVar4 = puVar4 + uVar23;
              if (iVar34 != iVar31) break;
              *piVar7 = 0;
              iVar8 = iVar34 * sVar16;
              puVar4 = puVar4 + -(iVar34 * uVar23);
              piVar7 = piVar18;
              if (local_a0 + iVar19 == piVar18) {
                return;
              }
            }
            local_a0[0] = 0;
          }
        }
        return;
      }
      break;
    case 8:
      if (((*param_1 & 7) == 0) && ((*param_2 & 7) == 0)) {
        iVar17 = *param_4;
        iVar8 = *param_3;
LAB_0006ed28:
        iVar19 = (int)(char)param_2[4];
        iVar31 = iVar19 + 1;
        if (0xf < iVar31) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("return rank too large in spread()");
        }
        if (iVar31 < iVar8) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar4 = (undefined4 *)*param_1;
        if (puVar4 == (undefined4 *)0x0) {
          *(char *)(param_1 + 4) = (char)iVar31;
          if (iVar31 < 1) {
            param_1[1] = 0;
            local_128 = 0;
            puVar4 = (undefined4 *)FUN_000229a8(1,8);
            *param_1 = (uint)puVar4;
          }
          else {
            iVar34 = 0;
            local_128 = 0;
            iVar9 = 0;
            puVar5 = param_1;
            uVar23 = 1;
            while( true ) {
              if (iVar34 == iVar8 + -1) {
                iVar15 = iVar9;
                iVar27 = iVar17;
                local_128 = uVar23;
              }
              else {
                iVar15 = iVar9 + 1;
                local_a0[iVar9] = 0;
                local_118[iVar9] = uVar23;
                uVar14 = param_2[iVar9 * 3 + 6];
                iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
                local_64[iVar9] = iVar27;
                local_dc[iVar9] = uVar14;
              }
              uVar14 = uVar23 * iVar27;
              iVar34 = iVar34 + 1;
              puVar5[7] = 0;
              puVar5[8] = iVar27 - 1;
              puVar5[6] = uVar23;
              puVar5 = puVar5 + 3;
              if (iVar31 == iVar34) break;
              iVar9 = iVar15;
              uVar23 = uVar14;
            }
            param_1[1] = 0;
            puVar4 = (undefined4 *)FUN_000229a8(uVar14,8);
            *param_1 = (uint)puVar4;
            if ((int)uVar14 < 1) {
              return;
            }
          }
        }
        else {
          iVar34 = (int)(char)param_1[4];
          if (iVar34 != iVar31) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("rank mismatch in spread()");
          }
          if (DAT_000c49cc == 0) {
            if (iVar34 < 1) {
              local_128 = DAT_000c49cc;
            }
            else {
              local_128 = DAT_000c49cc;
              iVar31 = 0;
              bVar1 = false;
              iVar9 = 0;
              do {
                if (iVar31 == iVar8 + -1) {
                  local_128 = param_1[6];
                  iVar27 = iVar9;
                }
                else {
                  iVar27 = iVar9 + 1;
                  local_118[iVar9] = param_1[6];
                  uVar29 = param_2[iVar9 * 3 + 7];
                  uVar14 = param_2[iVar9 * 3 + 8];
                  local_a0[iVar9] = 0;
                  uVar23 = param_2[iVar9 * 3 + 6];
                  iVar15 = (uVar14 + 1) - uVar29;
                  local_64[iVar9] = iVar15;
                  local_dc[iVar9] = uVar23;
                  if (iVar15 < 1) {
                    bVar1 = true;
                  }
                }
                iVar31 = iVar31 + 1;
                param_1 = param_1 + 3;
                iVar9 = iVar27;
              } while (iVar34 != iVar31);
              if (bVar1) {
                return;
              }
            }
          }
          else if (iVar34 < 1) {
            local_128 = 0;
          }
          else {
            bVar1 = false;
            iVar9 = 0;
            local_128 = 0;
            iVar31 = 0;
            do {
              iVar27 = (param_1[8] + 1) - param_1[7];
              if (iVar9 == iVar8 + -1) {
                local_128 = param_1[6];
                iVar32 = iVar31;
                if (iVar17 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1,iVar27,iVar17);
                }
              }
              else {
                local_a0[iVar31] = 0;
                iVar15 = (param_2[iVar31 * 3 + 8] + 1) - param_2[iVar31 * 3 + 7];
                local_64[iVar31] = iVar15;
                if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
                  _gfortran_runtime_error
                            ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                             ,iVar9 + 1);
                }
                uVar23 = param_1[6];
                iVar32 = iVar31 + 1;
                if (iVar15 < 1) {
                  bVar1 = true;
                }
                local_dc[iVar31] = param_2[iVar31 * 3 + 6];
                local_118[iVar31] = uVar23;
              }
              iVar9 = iVar9 + 1;
              param_1 = param_1 + 3;
              iVar31 = iVar32;
            } while (iVar9 != iVar34);
            if (bVar1) {
              return;
            }
          }
          if (local_dc[0] == 0) {
            local_dc[0] = 1;
          }
        }
        puVar21 = (undefined4 *)*param_2;
        if (puVar21 != (undefined4 *)0x0) {
          while( true ) {
            do {
              if (0 < iVar17) {
                iVar8 = 0;
                puVar13 = puVar4;
                do {
                  uVar25 = puVar21[1];
                  iVar8 = iVar8 + 1;
                  *puVar13 = *puVar21;
                  puVar13[1] = uVar25;
                  puVar13 = puVar13 + local_128 * 2;
                } while (iVar17 != iVar8);
              }
              local_a0[0] = local_a0[0] + 1;
              puVar21 = puVar21 + local_dc[0] * 2;
              puVar4 = puVar4 + local_118[0] * 2;
            } while (local_64[0] != local_a0[0]);
            puVar4 = puVar4 + local_64[0] * local_118[0] * -2;
            if (iVar19 < 2) break;
            psVar33 = local_dc;
            puVar5 = local_118;
            piVar26 = local_64;
            piVar7 = local_a0 + 1;
            iVar8 = local_64[0] * local_dc[0];
            while( true ) {
              psVar33 = psVar33 + 1;
              puVar5 = puVar5 + 1;
              piVar26 = piVar26 + 1;
              sVar16 = *psVar33;
              iVar31 = *piVar26;
              iVar34 = *piVar7 + 1;
              uVar23 = *puVar5;
              piVar18 = piVar7 + 1;
              *piVar7 = iVar34;
              puVar21 = puVar21 + (sVar16 - iVar8) * 2;
              puVar4 = puVar4 + uVar23 * 2;
              if (iVar34 != iVar31) break;
              *piVar7 = 0;
              iVar8 = iVar34 * sVar16;
              puVar4 = puVar4 + iVar34 * uVar23 * -2;
              piVar7 = piVar18;
              if (local_a0 + iVar19 == piVar18) {
                return;
              }
            }
            local_a0[0] = 0;
          }
        }
        return;
      }
    }
    iVar8 = (int)(char)param_2[4];
    sVar16 = param_2[2];
    iVar17 = iVar8 + 1;
    if (0xf < iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("return rank too large in spread()");
    }
    iVar19 = *param_3;
    if (iVar17 < iVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim outside of rank in spread()");
    }
    iVar31 = *param_4;
    pvVar22 = (void *)*param_1;
    if (pvVar22 == (void *)0x0) {
      *(char *)(param_1 + 4) = (char)iVar17;
      if (iVar17 < 1) {
        param_1[1] = 0;
        local_138 = 0;
        pvVar22 = (void *)FUN_000229a8(1,sVar16);
        local_134 = local_dc[0];
        *param_1 = (uint)pvVar22;
      }
      else {
        iVar19 = 0;
        local_138 = 0;
        puVar5 = param_1;
        uVar23 = 1;
        iVar34 = 0;
        while( true ) {
          if (*param_3 + -1 == iVar19) {
            local_138 = uVar23 * sVar16;
            iVar9 = iVar34;
            iVar27 = iVar31;
          }
          else {
            iVar9 = iVar34 + 1;
            local_a0[iVar34] = 0;
            uVar35 = param_2[iVar34 * 3 + 7];
            uVar14 = param_2[iVar34 * 3 + 8];
            uVar29 = param_2[iVar34 * 3 + 6];
            local_118[iVar34] = uVar23 * sVar16;
            iVar27 = (uVar14 + 1) - uVar35;
            local_64[iVar34] = iVar27;
            local_dc[iVar34] = sVar16 * uVar29;
          }
          uVar14 = uVar23 * iVar27;
          iVar19 = iVar19 + 1;
          puVar5[7] = 0;
          puVar5[8] = iVar27 - 1;
          puVar5[6] = uVar23;
          puVar5 = puVar5 + 3;
          if (iVar19 == iVar17) break;
          uVar23 = uVar14;
          iVar34 = iVar9;
        }
        param_1[1] = 0;
        pvVar22 = (void *)FUN_000229a8(uVar14,sVar16);
        *param_1 = (uint)pvVar22;
        if ((int)uVar14 < 1) {
          return;
        }
        local_134 = local_dc[0];
      }
      goto LAB_0009fe54;
    }
    iVar34 = (int)(char)param_1[4];
    if (iVar34 != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("rank mismatch in spread()");
    }
    if (DAT_000c49cc == 0) {
      if (0 < iVar34) {
        local_138 = DAT_000c49cc;
        uVar23 = param_1[2];
        iVar17 = 0;
        bVar1 = false;
        iVar9 = 0;
        do {
          while (iVar19 + -1 != iVar17) {
            uVar14 = param_1[6];
            iVar17 = iVar17 + 1;
            param_1 = param_1 + 3;
            local_a0[iVar9] = 0;
            uVar29 = param_2[iVar9 * 3 + 6];
            iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
            local_118[iVar9] = uVar23 * uVar14;
            local_64[iVar9] = iVar27;
            if (iVar27 < 1) {
              bVar1 = true;
            }
            local_dc[iVar9] = sVar16 * uVar29;
            iVar9 = iVar9 + 1;
            if (iVar17 == iVar34) goto LAB_0009fe44;
          }
          puVar5 = param_1 + 6;
          iVar17 = iVar17 + 1;
          param_1 = param_1 + 3;
          local_138 = uVar23 * *puVar5;
        } while (iVar17 != iVar34);
        goto LAB_0009fe44;
      }
      local_138 = DAT_000c49cc;
    }
    else if (iVar34 < 1) {
      local_138 = 0;
    }
    else {
      bVar1 = false;
      iVar9 = 0;
      local_138 = 0;
      puVar5 = param_1;
      iVar17 = 0;
      do {
        iVar27 = (puVar5[8] + 1) - puVar5[7];
        if (iVar19 + -1 == iVar9) {
          local_138 = param_1[2] * puVar5[6];
          iVar32 = iVar17;
          if (iVar31 != iVar27) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                       ,iVar19);
          }
        }
        else {
          local_a0[iVar17] = 0;
          iVar15 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
          local_64[iVar17] = iVar15;
          if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                       ,iVar9 + 1,iVar27,iVar15);
          }
          uVar23 = param_1[2];
          iVar32 = iVar17 + 1;
          if (iVar15 < 1) {
            bVar1 = true;
          }
          uVar14 = puVar5[6];
          local_dc[iVar17] = sVar16 * param_2[iVar17 * 3 + 6];
          local_118[iVar17] = uVar23 * uVar14;
        }
        iVar9 = iVar9 + 1;
        puVar5 = puVar5 + 3;
        iVar17 = iVar32;
      } while (iVar34 != iVar9);
LAB_0009fe44:
      if (bVar1) {
        return;
      }
    }
    local_134 = local_dc[0];
    if (local_dc[0] == 0) {
      local_134 = sVar16;
    }
LAB_0009fe54:
    __src = (void *)*param_2;
    if (__src != (void *)0x0) {
      while( true ) {
        do {
          if (0 < iVar31) {
            iVar17 = 0;
            pvVar6 = pvVar22;
            do {
              iVar17 = iVar17 + 1;
              pvVar6 = memcpy(pvVar6,__src,sVar16);
              pvVar6 = (void *)((int)pvVar6 + local_138);
            } while (iVar31 != iVar17);
          }
          __src = (void *)((int)__src + local_134);
          local_a0[0] = local_a0[0] + 1;
          pvVar22 = (void *)((int)pvVar22 + local_118[0]);
        } while (local_a0[0] != local_64[0]);
        local_a0[0] = 0;
        iVar17 = (int)pvVar22 - local_64[0] * local_118[0];
        if (iVar8 < 2) break;
        psVar33 = local_dc;
        puVar5 = local_118;
        piVar26 = local_64;
        piVar7 = local_a0 + 1;
        iVar19 = local_64[0] * local_134;
        while( true ) {
          puVar5 = puVar5 + 1;
          piVar26 = piVar26 + 1;
          psVar33 = psVar33 + 1;
          iVar9 = *piVar26;
          iVar34 = *piVar7 + 1;
          sVar10 = *psVar33;
          uVar23 = *puVar5;
          piVar18 = piVar7 + 1;
          *piVar7 = iVar34;
          __src = (void *)((int)__src + (sVar10 - iVar19));
          pvVar22 = (void *)(iVar17 + uVar23);
          if (iVar34 != iVar9) break;
          *piVar7 = 0;
          iVar19 = iVar34 * sVar10;
          iVar17 = (int)pvVar22 - iVar34 * uVar23;
          piVar7 = piVar18;
          if (local_a0 + iVar8 == piVar18) {
            return;
          }
        }
      }
    }
    return;
  }
  if (uVar23 == 0x120) goto LAB_000a013e;
  if (0x120 < uVar23) {
    if ((uVar23 - 0x210 & 0xffffffe0) == 0) {
      iVar17 = *param_4;
      iVar8 = *param_3;
      goto LAB_0006e9c0;
    }
    goto switchD_000a0114_switchD;
  }
  if (uVar23 != 0xa0) {
    if (uVar23 == 0x110) goto LAB_000a013e;
    if (uVar23 != 0x90) goto switchD_000a0114_switchD;
  }
switchD_000a0114_caseD_1:
  iVar31 = *param_4;
  iVar19 = *param_3;
  iVar17 = (int)(char)param_2[4];
  iVar8 = iVar17 + 1;
  if (0xf < iVar8) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("return rank too large in spread()");
  }
  if (iVar8 < iVar19) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("dim outside of rank in spread()");
  }
  puVar20 = (undefined1 *)*param_1;
  if (puVar20 == (undefined1 *)0x0) {
    *(char *)(param_1 + 4) = (char)iVar8;
    if (iVar8 < 1) {
      param_1[1] = 0;
      uVar23 = 0;
      puVar20 = (undefined1 *)FUN_000229a8(1);
      local_130 = local_dc[0];
      *param_1 = (uint)puVar20;
    }
    else {
      iVar34 = 0;
      uVar23 = 0;
      puVar5 = param_1;
      iVar9 = 0;
      uVar14 = 1;
      while( true ) {
        if (iVar34 == iVar19 + -1) {
          iVar15 = iVar9;
          uVar23 = uVar14;
          iVar27 = iVar31;
        }
        else {
          iVar15 = iVar9 + 1;
          local_a0[iVar9] = 0;
          local_118[iVar9] = uVar14;
          uVar29 = param_2[iVar9 * 3 + 6];
          iVar27 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
          local_64[iVar9] = iVar27;
          local_dc[iVar9] = uVar29;
        }
        uVar29 = uVar14 * iVar27;
        iVar34 = iVar34 + 1;
        puVar5[7] = 0;
        puVar5[8] = iVar27 - 1;
        puVar5[6] = uVar14;
        puVar5 = puVar5 + 3;
        if (iVar8 == iVar34) break;
        iVar9 = iVar15;
        uVar14 = uVar29;
      }
      param_1[1] = 0;
      puVar20 = (undefined1 *)FUN_000229a8(uVar29,1);
      *param_1 = (uint)puVar20;
      if ((int)uVar29 < 1) {
        return;
      }
      local_130 = local_dc[0];
    }
    goto LAB_0006e3a2;
  }
  iVar34 = (int)(char)param_1[4];
  if (iVar34 != iVar8) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("rank mismatch in spread()");
  }
  if (DAT_000c49cc == 0) {
    if (iVar34 < 1) goto LAB_0006e4e0;
    iVar8 = 0;
    bVar1 = false;
    uVar23 = 0;
    iVar9 = 0;
    do {
      if (iVar8 == iVar19 + -1) {
        uVar23 = param_1[6];
        iVar27 = iVar9;
      }
      else {
        uVar14 = param_1[6];
        local_a0[iVar9] = 0;
        iVar27 = iVar9 + 1;
        local_118[iVar9] = uVar14;
        uVar14 = param_2[iVar9 * 3 + 6];
        iVar15 = (param_2[iVar9 * 3 + 8] + 1) - param_2[iVar9 * 3 + 7];
        local_64[iVar9] = iVar15;
        local_dc[iVar9] = uVar14;
        if (iVar15 < 1) {
          bVar1 = true;
        }
      }
      iVar8 = iVar8 + 1;
      param_1 = param_1 + 3;
      iVar9 = iVar27;
    } while (iVar34 != iVar8);
    if (bVar1) {
      return;
    }
  }
  else if (iVar34 < 1) {
LAB_0006e4e0:
    uVar23 = 0;
  }
  else {
    bVar1 = false;
    iVar9 = 0;
    uVar23 = 0;
    iVar8 = 0;
    do {
      iVar27 = (param_1[8] + 1) - param_1[7];
      if (iVar9 == iVar19 + -1) {
        uVar23 = param_1[6];
        iVar32 = iVar8;
        if (iVar31 != iVar27) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar9 + 1,iVar27,iVar31);
        }
      }
      else {
        local_a0[iVar8] = 0;
        iVar15 = (param_2[iVar8 * 3 + 8] + 1) - param_2[iVar8 * 3 + 7];
        local_64[iVar8] = iVar15;
        if (iVar15 != iVar27) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of SPREAD intrinsic in dimension %ld: is %ld, should be %ld"
                     ,iVar9 + 1);
        }
        uVar14 = param_1[6];
        iVar32 = iVar8 + 1;
        if (iVar15 < 1) {
          bVar1 = true;
        }
        local_dc[iVar8] = param_2[iVar8 * 3 + 6];
        local_118[iVar8] = uVar14;
      }
      iVar9 = iVar9 + 1;
      param_1 = param_1 + 3;
      iVar8 = iVar32;
    } while (iVar34 != iVar9);
    if (bVar1) {
      return;
    }
  }
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  local_130 = local_dc[0];
LAB_0006e3a2:
  puVar2 = (undefined1 *)*param_2;
  if (puVar2 != (undefined1 *)0x0) {
    while( true ) {
      do {
        if (0 < iVar31) {
          iVar8 = 0;
          puVar11 = puVar20;
          do {
            iVar8 = iVar8 + 1;
            *puVar11 = *puVar2;
            puVar11 = puVar11 + uVar23;
          } while (iVar31 != iVar8);
        }
        local_a0[0] = local_a0[0] + 1;
        puVar2 = puVar2 + local_130;
        puVar20 = puVar20 + local_118[0];
      } while (local_64[0] != local_a0[0]);
      iVar8 = (int)puVar20 - local_64[0] * local_118[0];
      if (iVar17 < 2) break;
      psVar33 = local_dc;
      puVar5 = local_118;
      piVar26 = local_64;
      iVar19 = local_64[0] * local_130;
      piVar7 = local_a0 + 1;
      while( true ) {
        psVar33 = psVar33 + 1;
        puVar5 = puVar5 + 1;
        piVar26 = piVar26 + 1;
        iVar9 = *piVar26;
        iVar34 = *piVar7 + 1;
        sVar16 = *psVar33;
        uVar14 = *puVar5;
        piVar18 = piVar7 + 1;
        *piVar7 = iVar34;
        puVar2 = puVar2 + (sVar16 - iVar19);
        puVar20 = (undefined1 *)(iVar8 + uVar14);
        if (iVar34 != iVar9) break;
        iVar8 = (int)puVar20 - iVar34 * uVar14;
        *piVar7 = 0;
        iVar19 = iVar34 * sVar16;
        piVar7 = piVar18;
        if (local_a0 + iVar17 == piVar18) {
          return;
        }
      }
      local_a0[0] = 0;
    }
  }
  return;
}
