// 功能：实现 _gfortran_pack：转换、编码或序列化数据；调用 _gfortran_runtime_error、FUN_0002262c、FUN_000229a8、__aeabi_idiv、FUN_0009f608，使用字符串 "Funny sized logical array"，并访问全局量 DAT_000c49cc，按多分支选择处理路径。
// 名称：_gfortran_pack
// 地址：0x9fa80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_pack(uint *param_1,uint *param_2,undefined4 *param_3,uint *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined2 *puVar18;
  int *piVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  uint *puVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint **ppuVar29;
  int *piVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined8 *local_140;
  undefined1 *local_13c;
  undefined8 *local_124;
  uint *local_120;
  uint *local_11c;
  uint *local_118;
  uint auStack_114 [13];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [17];
  uint local_20;

  local_20 = param_2[2];
  uVar14 = local_20 << 7 | (int)*(char *)((int)param_2 + 0x11) << 4;
  local_120 = param_4;
  if (uVar14 != 0x230) {
    if (0x230 < uVar14) {
      if (uVar14 != 0x430) {
        if (0x430 < uVar14) {
          if (uVar14 != 0x440) {
            if (uVar14 != 0x840) goto switchD_0009fade_switchD;
            iVar23 = param_3[2];
            bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
            uVar14 = param_2[4];
            iVar27 = (int)(char)uVar14;
            pcVar13 = (char *)*param_3;
            if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
              _gfortran_runtime_error("Funny sized logical array");
            }
            if (iVar27 < 1) {
              bVar31 = false;
            }
            else {
              puVar12 = &uStack_a4;
              piVar30 = &iStack_68;
              ppuVar29 = &local_11c;
              piVar19 = &iStack_e0;
              bVar31 = false;
              puVar5 = param_3;
              puVar10 = param_2;
              do {
                iVar7 = puVar5[6];
                uVar15 = puVar10[7];
                uVar9 = puVar10[8];
                puVar22 = puVar10 + 3;
                puVar5 = puVar5 + 3;
                puVar12 = puVar12 + 1;
                *puVar12 = 0;
                iVar16 = (uVar9 + 1) - uVar15;
                puVar10 = (uint *)puVar10[6];
                piVar30 = piVar30 + 1;
                *piVar30 = iVar16;
                if (iVar16 < 1) {
                  bVar31 = true;
                }
                ppuVar29 = ppuVar29 + 1;
                *ppuVar29 = puVar10;
                piVar19 = piVar19 + 1;
                *piVar19 = iVar23 * iVar7;
                puVar10 = puVar22;
              } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
            }
            if (local_118 == (uint *)0x0) {
              local_118 = (uint *)0x1;
            }
            if (local_dc[0] == 0) {
              local_dc[0] = iVar23;
            }
            puVar20 = (undefined8 *)0x0;
            if (bVar31) {
              local_124 = (undefined8 *)*param_1;
            }
            else {
              puVar20 = (undefined8 *)*param_2;
              local_124 = (undefined8 *)*param_1;
            }
            if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006bb54;
            if (param_4 == (uint *)0x0) {
              iVar23 = FUN_0002262c(param_3);
              local_124 = (undefined8 *)*param_1;
LAB_0006bcba:
              if (local_124 == (undefined8 *)0x0) {
                param_1[7] = 0;
                param_1[1] = 0;
                param_1[8] = iVar23 - 1;
                param_1[6] = 1;
                local_124 = (undefined8 *)FUN_000229a8(iVar23,0x10);
                *param_1 = (uint)local_124;
                if (iVar23 == 0) {
                  return;
                }
                goto LAB_0006bb54;
              }
            }
            else {
              iVar23 = (param_4[8] + 1) - param_4[7];
              if (-1 < iVar23) goto LAB_0006bcba;
              if (local_124 == (undefined8 *)0x0) {
                param_1[7] = 0;
                param_1[1] = 0;
                param_1[8] = 0xffffffff;
                param_1[6] = 1;
                uVar14 = FUN_000229a8(0,0x10);
                *param_1 = uVar14;
                return;
              }
              local_120 = (uint *)0x0;
              iVar23 = 0;
            }
            if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
              _gfortran_runtime_error
                        ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld"
                         ,iVar23);
            }
LAB_0006bb54:
            local_11c = (uint *)param_1[6];
            if (local_11c == (uint *)0x0) {
              local_11c = (uint *)0x1;
            }
            if (puVar20 == (undefined8 *)0x0 || pcVar13 == (char *)0x0) {
              local_140 = local_124;
LAB_0006bc3e:
              if (local_120 != (uint *)0x0) {
                iVar23 = (local_120[8] + 1) - local_120[7];
                iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 4,local_11c);
                if (iVar27 < iVar23) {
                  uVar14 = local_120[6];
                  iVar7 = uVar14 * iVar27;
                  if (uVar14 == 0) {
                    uVar14 = 1;
                    iVar7 = iVar27;
                  }
                  iVar23 = iVar23 - iVar27;
                  puVar12 = (undefined4 *)(*local_120 + iVar7 * 0x10);
                  if (iVar23 != 0) {
                    do {
                      iVar23 = iVar23 + -1;
                      uVar24 = *puVar12;
                      uVar25 = puVar12[1];
                      uVar8 = puVar12[2];
                      uVar21 = puVar12[3];
                      puVar12 = puVar12 + uVar14 * 4;
                      *(undefined4 *)local_140 = uVar24;
                      *(undefined4 *)((int)local_140 + 4) = uVar25;
                      *(undefined4 *)(local_140 + 1) = uVar8;
                      *(undefined4 *)((int)local_140 + 0xc) = uVar21;
                      local_140 = local_140 + (int)local_11c * 2;
                    } while (iVar23 != 0);
                  }
                }
              }
              return;
            }
            local_140 = local_124;
LAB_0006bb9a:
            if (*pcVar13 == '\0') goto LAB_0006bc24;
            do {
              puVar1 = puVar20 + 1;
              uVar8 = *(undefined4 *)((int)puVar20 + 0xc);
              uVar32 = *puVar20;
              puVar20 = puVar20 + (int)local_118 * 2;
              *(undefined4 *)(local_140 + 1) = *(undefined4 *)puVar1;
              *(undefined4 *)((int)local_140 + 0xc) = uVar8;
              *local_140 = uVar32;
              local_140 = local_140 + (int)local_11c * 2;
              while( true ) {
                local_a0[0] = local_a0[0] + 1;
                pcVar13 = pcVar13 + local_dc[0];
                if (local_64[0] != local_a0[0]) goto LAB_0006bb9a;
                if (iVar27 < 2) goto LAB_0006bc3e;
                iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
                piVar19 = local_a0;
                piVar30 = local_dc;
                piVar28 = local_64;
                iVar16 = 1;
                iVar23 = local_64[0] * (int)local_118;
                puVar10 = auStack_114;
                while( true ) {
                  piVar30 = piVar30 + 1;
                  piVar28 = piVar28 + 1;
                  piVar19 = piVar19 + 1;
                  uVar14 = *puVar10;
                  iVar26 = *piVar28;
                  iVar11 = *piVar19 + 1;
                  iVar6 = *piVar30;
                  *piVar19 = iVar11;
                  puVar20 = puVar20 + (uVar14 - iVar23) * 2;
                  pcVar13 = (char *)(iVar7 + iVar6);
                  if (iVar11 != iVar26) break;
                  iVar16 = iVar16 + 1;
                  *piVar19 = 0;
                  iVar23 = iVar11 * uVar14;
                  iVar7 = (int)pcVar13 - iVar11 * iVar6;
                  puVar10 = puVar10 + 1;
                  if (iVar27 == iVar16) goto LAB_0006bc3e;
                }
                local_a0[0] = 0;
                if (*pcVar13 != '\0') break;
LAB_0006bc24:
                puVar20 = puVar20 + (int)local_118 * 2;
              }
            } while( true );
          }
          iVar23 = param_3[2];
          bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
          uVar14 = param_2[4];
          iVar27 = (int)(char)uVar14;
          pcVar13 = (char *)*param_3;
          if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Funny sized logical array");
          }
          if (iVar27 < 1) {
            bVar31 = false;
          }
          else {
            puVar12 = &uStack_a4;
            piVar30 = &iStack_68;
            ppuVar29 = &local_11c;
            piVar19 = &iStack_e0;
            bVar31 = false;
            puVar5 = param_3;
            puVar10 = param_2;
            do {
              iVar7 = puVar5[6];
              uVar15 = puVar10[7];
              uVar9 = puVar10[8];
              puVar22 = puVar10 + 3;
              puVar5 = puVar5 + 3;
              puVar12 = puVar12 + 1;
              *puVar12 = 0;
              iVar16 = (uVar9 + 1) - uVar15;
              puVar10 = (uint *)puVar10[6];
              piVar30 = piVar30 + 1;
              *piVar30 = iVar16;
              if (iVar16 < 1) {
                bVar31 = true;
              }
              ppuVar29 = ppuVar29 + 1;
              *ppuVar29 = puVar10;
              piVar19 = piVar19 + 1;
              *piVar19 = iVar23 * iVar7;
              puVar10 = puVar22;
            } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
          }
          if (local_118 == (uint *)0x0) {
            local_118 = (uint *)0x1;
          }
          if (local_dc[0] == 0) {
            local_dc[0] = iVar23;
          }
          puVar12 = (undefined4 *)0x0;
          if (bVar31) {
            local_124 = (undefined8 *)*param_1;
          }
          else {
            puVar12 = (undefined4 *)*param_2;
            local_124 = (undefined8 *)*param_1;
          }
          if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006b8a8;
          if (param_4 == (uint *)0x0) {
            iVar23 = FUN_0002262c(param_3);
            local_124 = (undefined8 *)*param_1;
LAB_0006b9fe:
            if (local_124 == (undefined8 *)0x0) {
              param_1[7] = 0;
              param_1[1] = 0;
              param_1[8] = iVar23 - 1;
              param_1[6] = 1;
              local_124 = (undefined8 *)FUN_000229a8(iVar23,8);
              *param_1 = (uint)local_124;
              if (iVar23 == 0) {
                return;
              }
              goto LAB_0006b8a8;
            }
          }
          else {
            iVar23 = (param_4[8] + 1) - param_4[7];
            if (-1 < iVar23) goto LAB_0006b9fe;
            if (local_124 == (undefined8 *)0x0) {
              param_1[7] = 0;
              param_1[1] = 0;
              param_1[8] = 0xffffffff;
              param_1[6] = 1;
              uVar14 = FUN_000229a8(0,8);
              *param_1 = uVar14;
              return;
            }
            local_120 = (uint *)0x0;
            iVar23 = 0;
          }
          if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",
                       iVar23);
          }
LAB_0006b8a8:
          local_11c = (uint *)param_1[6];
          if (local_11c == (uint *)0x0) {
            local_11c = (uint *)0x1;
          }
          if (puVar12 == (undefined4 *)0x0 || pcVar13 == (char *)0x0) {
            local_140 = local_124;
LAB_0006b98a:
            if (local_120 != (uint *)0x0) {
              iVar23 = (local_120[8] + 1) - local_120[7];
              iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 3,local_11c);
              if (iVar27 < iVar23) {
                uVar14 = local_120[6];
                iVar7 = uVar14 * iVar27;
                if (uVar14 == 0) {
                  uVar14 = 1;
                  iVar7 = iVar27;
                }
                iVar23 = iVar23 - iVar27;
                puVar12 = (undefined4 *)(*local_120 + iVar7 * 8);
                if (iVar23 != 0) {
                  do {
                    iVar23 = iVar23 + -1;
                    puVar5 = puVar12 + 1;
                    uVar8 = *puVar12;
                    puVar12 = puVar12 + uVar14 * 2;
                    *(undefined4 *)((int)local_140 + 4) = *puVar5;
                    *(undefined4 *)local_140 = uVar8;
                    local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
                  } while (iVar23 != 0);
                }
              }
            }
            return;
          }
          local_140 = local_124;
LAB_0006b8ee:
          if (*pcVar13 == '\0') goto LAB_0006b970;
          do {
            uVar8 = *puVar12;
            puVar5 = puVar12 + 1;
            puVar12 = puVar12 + (int)local_118 * 2;
            *(undefined4 *)((int)local_140 + 4) = *puVar5;
            *(undefined4 *)local_140 = uVar8;
            local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
            while( true ) {
              local_a0[0] = local_a0[0] + 1;
              pcVar13 = pcVar13 + local_dc[0];
              if (local_64[0] != local_a0[0]) goto LAB_0006b8ee;
              if (iVar27 < 2) goto LAB_0006b98a;
              iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
              piVar19 = local_a0;
              piVar30 = local_dc;
              piVar28 = local_64;
              iVar16 = 1;
              iVar23 = local_64[0] * (int)local_118;
              puVar10 = auStack_114;
              while( true ) {
                piVar30 = piVar30 + 1;
                piVar28 = piVar28 + 1;
                piVar19 = piVar19 + 1;
                uVar14 = *puVar10;
                iVar26 = *piVar28;
                iVar11 = *piVar19 + 1;
                iVar6 = *piVar30;
                *piVar19 = iVar11;
                puVar12 = puVar12 + (uVar14 - iVar23) * 2;
                pcVar13 = (char *)(iVar7 + iVar6);
                if (iVar11 != iVar26) break;
                iVar16 = iVar16 + 1;
                *piVar19 = 0;
                iVar23 = iVar11 * uVar14;
                iVar7 = (int)pcVar13 - iVar11 * iVar6;
                puVar10 = puVar10 + 1;
                if (iVar27 == iVar16) goto LAB_0006b98a;
              }
              local_a0[0] = 0;
              if (*pcVar13 != '\0') break;
LAB_0006b970:
              puVar12 = puVar12 + (int)local_118 * 2;
            }
          } while( true );
        }
        if ((uVar14 - 0x410 & 0xffffffe0) != 0) {
switchD_0009fade_switchD:
          switch(local_20) {
          case 1:
            goto LAB_0006a81c;
          case 2:
            if ((((int)(*param_1 << 0x1f) < 0) || ((int)(*param_2 << 0x1f) < 0)) ||
               ((param_4 != (uint *)0x0 && ((int)(*param_4 << 0x1f) < 0))))
            goto switchD_0009fade_caseD_3;
            goto LAB_0006aaa4;
          default:
switchD_0009fade_caseD_3:
            FUN_0009f608(param_1,param_2,param_3,param_4);
            return;
          case 4:
            if ((((*param_1 & 3) != 0) || ((*param_2 & 3) != 0)) ||
               ((param_4 != (uint *)0x0 && ((*param_4 & 3) != 0)))) goto switchD_0009fade_caseD_3;
            goto LAB_0006ad4c;
          case 8:
            if ((((*param_1 & 7) != 0) || ((*param_2 & 7) != 0)) ||
               ((param_4 != (uint *)0x0 && ((*param_4 & 7) != 0)))) goto switchD_0009fade_caseD_3;
          }
        }
        iVar23 = param_3[2];
        bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
        uVar14 = param_2[4];
        iVar27 = (int)(char)uVar14;
        pcVar13 = (char *)*param_3;
        if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Funny sized logical array");
        }
        if (iVar27 < 1) {
          bVar31 = false;
        }
        else {
          puVar12 = &uStack_a4;
          piVar30 = &iStack_68;
          ppuVar29 = &local_11c;
          piVar19 = &iStack_e0;
          bVar31 = false;
          puVar5 = param_3;
          puVar10 = param_2;
          do {
            iVar7 = puVar5[6];
            uVar15 = puVar10[7];
            uVar9 = puVar10[8];
            puVar22 = puVar10 + 3;
            puVar5 = puVar5 + 3;
            puVar12 = puVar12 + 1;
            *puVar12 = 0;
            iVar16 = (uVar9 + 1) - uVar15;
            puVar10 = (uint *)puVar10[6];
            piVar30 = piVar30 + 1;
            *piVar30 = iVar16;
            if (iVar16 < 1) {
              bVar31 = true;
            }
            ppuVar29 = ppuVar29 + 1;
            *ppuVar29 = puVar10;
            piVar19 = piVar19 + 1;
            *piVar19 = iVar23 * iVar7;
            puVar10 = puVar22;
          } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
        }
        if (local_118 == (uint *)0x0) {
          local_118 = (uint *)0x1;
        }
        if (local_dc[0] == 0) {
          local_dc[0] = iVar23;
        }
        puVar12 = (undefined4 *)0x0;
        if (bVar31) {
          local_124 = (undefined8 *)*param_1;
        }
        else {
          puVar12 = (undefined4 *)*param_2;
          local_124 = (undefined8 *)*param_1;
        }
        if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006b0ac;
        if (param_4 == (uint *)0x0) {
          iVar23 = FUN_0002262c(param_3);
          local_124 = (undefined8 *)*param_1;
LAB_0006b202:
          if (local_124 == (undefined8 *)0x0) {
            param_1[7] = 0;
            param_1[1] = 0;
            param_1[8] = iVar23 - 1;
            param_1[6] = 1;
            local_124 = (undefined8 *)FUN_000229a8(iVar23,8);
            *param_1 = (uint)local_124;
            if (iVar23 == 0) {
              return;
            }
            goto LAB_0006b0ac;
          }
        }
        else {
          iVar23 = (param_4[8] + 1) - param_4[7];
          if (-1 < iVar23) goto LAB_0006b202;
          if (local_124 == (undefined8 *)0x0) {
            param_1[7] = 0;
            param_1[1] = 0;
            param_1[8] = 0xffffffff;
            param_1[6] = 1;
            uVar14 = FUN_000229a8(0,8);
            *param_1 = uVar14;
            return;
          }
          local_120 = (uint *)0x0;
          iVar23 = 0;
        }
        if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",
                     iVar23);
        }
LAB_0006b0ac:
        local_11c = (uint *)param_1[6];
        if (local_11c == (uint *)0x0) {
          local_11c = (uint *)0x1;
        }
        if (puVar12 == (undefined4 *)0x0 || pcVar13 == (char *)0x0) {
          local_140 = local_124;
LAB_0006b18e:
          if (local_120 != (uint *)0x0) {
            iVar23 = (local_120[8] + 1) - local_120[7];
            iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 3,local_11c);
            if (iVar27 < iVar23) {
              uVar14 = local_120[6];
              iVar7 = uVar14 * iVar27;
              if (uVar14 == 0) {
                uVar14 = 1;
                iVar7 = iVar27;
              }
              iVar23 = iVar23 - iVar27;
              puVar12 = (undefined4 *)(*local_120 + iVar7 * 8);
              if (iVar23 != 0) {
                do {
                  iVar23 = iVar23 + -1;
                  uVar8 = *puVar12;
                  uVar21 = puVar12[1];
                  puVar12 = puVar12 + uVar14 * 2;
                  *(undefined4 *)local_140 = uVar8;
                  *(undefined4 *)((int)local_140 + 4) = uVar21;
                  local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
                } while (iVar23 != 0);
              }
            }
          }
          return;
        }
        local_140 = local_124;
LAB_0006b0f2:
        if (*pcVar13 == '\0') goto LAB_0006b174;
        do {
          uVar8 = *puVar12;
          uVar21 = puVar12[1];
          puVar12 = puVar12 + (int)local_118 * 2;
          *(undefined4 *)local_140 = uVar8;
          *(undefined4 *)((int)local_140 + 4) = uVar21;
          local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
          while( true ) {
            local_a0[0] = local_a0[0] + 1;
            pcVar13 = pcVar13 + local_dc[0];
            if (local_64[0] != local_a0[0]) goto LAB_0006b0f2;
            if (iVar27 < 2) goto LAB_0006b18e;
            iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
            piVar19 = local_a0;
            piVar30 = local_dc;
            piVar28 = local_64;
            iVar16 = 1;
            iVar23 = local_64[0] * (int)local_118;
            puVar10 = auStack_114;
            while( true ) {
              piVar30 = piVar30 + 1;
              piVar28 = piVar28 + 1;
              piVar19 = piVar19 + 1;
              uVar14 = *puVar10;
              iVar26 = *piVar28;
              iVar11 = *piVar19 + 1;
              iVar6 = *piVar30;
              *piVar19 = iVar11;
              puVar12 = puVar12 + (uVar14 - iVar23) * 2;
              pcVar13 = (char *)(iVar7 + iVar6);
              if (iVar11 != iVar26) break;
              iVar16 = iVar16 + 1;
              *piVar19 = 0;
              iVar23 = iVar11 * uVar14;
              iVar7 = (int)pcVar13 - iVar11 * iVar6;
              puVar10 = puVar10 + 1;
              if (iVar27 == iVar16) goto LAB_0006b18e;
            }
            local_a0[0] = 0;
            if (*pcVar13 != '\0') break;
LAB_0006b174:
            puVar12 = puVar12 + (int)local_118 * 2;
          }
        } while( true );
      }
      iVar23 = param_3[2];
      bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
      uVar14 = param_2[4];
      iVar27 = (int)(char)uVar14;
      pcVar13 = (char *)*param_3;
      if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      if (iVar27 < 1) {
        bVar31 = false;
      }
      else {
        puVar12 = &uStack_a4;
        piVar30 = &iStack_68;
        ppuVar29 = &local_11c;
        piVar19 = &iStack_e0;
        bVar31 = false;
        puVar5 = param_3;
        puVar10 = param_2;
        do {
          iVar7 = puVar5[6];
          uVar15 = puVar10[7];
          uVar9 = puVar10[8];
          puVar22 = puVar10 + 3;
          puVar5 = puVar5 + 3;
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          iVar16 = (uVar9 + 1) - uVar15;
          puVar10 = (uint *)puVar10[6];
          piVar30 = piVar30 + 1;
          *piVar30 = iVar16;
          if (iVar16 < 1) {
            bVar31 = true;
          }
          ppuVar29 = ppuVar29 + 1;
          *ppuVar29 = puVar10;
          piVar19 = piVar19 + 1;
          *piVar19 = iVar23 * iVar7;
          puVar10 = puVar22;
        } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
      }
      if (local_118 == (uint *)0x0) {
        local_118 = (uint *)0x1;
      }
      if (local_dc[0] == 0) {
        local_dc[0] = iVar23;
      }
      puVar12 = (undefined4 *)0x0;
      if (bVar31) {
        local_124 = (undefined8 *)*param_1;
      }
      else {
        puVar12 = (undefined4 *)*param_2;
        local_124 = (undefined8 *)*param_1;
      }
      if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006b5fc;
      if (param_4 == (uint *)0x0) {
        iVar23 = FUN_0002262c(param_3);
        local_124 = (undefined8 *)*param_1;
LAB_0006b752:
        if (local_124 == (undefined8 *)0x0) {
          param_1[7] = 0;
          param_1[1] = 0;
          param_1[8] = iVar23 - 1;
          param_1[6] = 1;
          local_124 = (undefined8 *)FUN_000229a8(iVar23,8);
          *param_1 = (uint)local_124;
          if (iVar23 == 0) {
            return;
          }
          goto LAB_0006b5fc;
        }
      }
      else {
        iVar23 = (param_4[8] + 1) - param_4[7];
        if (-1 < iVar23) goto LAB_0006b752;
        if (local_124 == (undefined8 *)0x0) {
          param_1[7] = 0;
          param_1[1] = 0;
          param_1[8] = 0xffffffff;
          param_1[6] = 1;
          uVar14 = FUN_000229a8(0,8);
          *param_1 = uVar14;
          return;
        }
        local_120 = (uint *)0x0;
        iVar23 = 0;
      }
      if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",
                   iVar23);
      }
LAB_0006b5fc:
      local_11c = (uint *)param_1[6];
      if (local_11c == (uint *)0x0) {
        local_11c = (uint *)0x1;
      }
      if (puVar12 == (undefined4 *)0x0 || pcVar13 == (char *)0x0) {
        local_140 = local_124;
LAB_0006b6de:
        if (local_120 != (uint *)0x0) {
          iVar23 = (local_120[8] + 1) - local_120[7];
          iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 3,local_11c);
          if (iVar27 < iVar23) {
            uVar14 = local_120[6];
            iVar7 = uVar14 * iVar27;
            if (uVar14 == 0) {
              uVar14 = 1;
              iVar7 = iVar27;
            }
            iVar23 = iVar23 - iVar27;
            puVar12 = (undefined4 *)(*local_120 + iVar7 * 8);
            if (iVar23 != 0) {
              do {
                iVar23 = iVar23 + -1;
                uVar8 = *puVar12;
                uVar21 = puVar12[1];
                puVar12 = puVar12 + uVar14 * 2;
                *(undefined4 *)local_140 = uVar8;
                *(undefined4 *)((int)local_140 + 4) = uVar21;
                local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
              } while (iVar23 != 0);
            }
          }
        }
        return;
      }
      local_140 = local_124;
LAB_0006b642:
      if (*pcVar13 == '\0') goto LAB_0006b6c4;
      do {
        uVar8 = *puVar12;
        uVar21 = puVar12[1];
        puVar12 = puVar12 + (int)local_118 * 2;
        *(undefined4 *)local_140 = uVar8;
        *(undefined4 *)((int)local_140 + 4) = uVar21;
        local_140 = (undefined8 *)((int)local_140 + (int)local_11c * 2 * 4);
        while( true ) {
          local_a0[0] = local_a0[0] + 1;
          pcVar13 = pcVar13 + local_dc[0];
          if (local_64[0] != local_a0[0]) goto LAB_0006b642;
          if (iVar27 < 2) goto LAB_0006b6de;
          iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
          piVar19 = local_a0;
          piVar30 = local_dc;
          piVar28 = local_64;
          iVar16 = 1;
          iVar23 = local_64[0] * (int)local_118;
          puVar10 = auStack_114;
          while( true ) {
            piVar30 = piVar30 + 1;
            piVar28 = piVar28 + 1;
            piVar19 = piVar19 + 1;
            uVar14 = *puVar10;
            iVar26 = *piVar28;
            iVar11 = *piVar19 + 1;
            iVar6 = *piVar30;
            *piVar19 = iVar11;
            puVar12 = puVar12 + (uVar14 - iVar23) * 2;
            pcVar13 = (char *)(iVar7 + iVar6);
            if (iVar11 != iVar26) break;
            iVar16 = iVar16 + 1;
            *piVar19 = 0;
            iVar23 = iVar11 * uVar14;
            iVar7 = (int)pcVar13 - iVar11 * iVar6;
            puVar10 = puVar10 + 1;
            if (iVar27 == iVar16) goto LAB_0006b6de;
          }
          local_a0[0] = 0;
          if (*pcVar13 != '\0') break;
LAB_0006b6c4:
          puVar12 = puVar12 + (int)local_118 * 2;
        }
      } while( true );
    }
    if (uVar14 != 0x120) {
      if (0x120 < uVar14) {
        if ((uVar14 - 0x210 & 0xffffffe0) != 0) goto switchD_0009fade_switchD;
LAB_0006ad4c:
        iVar23 = param_3[2];
        bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
        uVar14 = param_2[4];
        iVar27 = (int)(char)uVar14;
        pcVar13 = (char *)*param_3;
        if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Funny sized logical array");
        }
        if (iVar27 < 1) {
          bVar31 = false;
        }
        else {
          puVar12 = &uStack_a4;
          piVar30 = &iStack_68;
          ppuVar29 = &local_11c;
          piVar19 = &iStack_e0;
          bVar31 = false;
          puVar5 = param_3;
          puVar10 = param_2;
          do {
            iVar7 = puVar5[6];
            uVar15 = puVar10[7];
            uVar9 = puVar10[8];
            puVar22 = puVar10 + 3;
            puVar5 = puVar5 + 3;
            puVar12 = puVar12 + 1;
            *puVar12 = 0;
            iVar16 = (uVar9 + 1) - uVar15;
            puVar10 = (uint *)puVar10[6];
            piVar30 = piVar30 + 1;
            *piVar30 = iVar16;
            if (iVar16 < 1) {
              bVar31 = true;
            }
            ppuVar29 = ppuVar29 + 1;
            *ppuVar29 = puVar10;
            piVar19 = piVar19 + 1;
            *piVar19 = iVar23 * iVar7;
            puVar10 = puVar22;
          } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
        }
        if (local_118 == (uint *)0x0) {
          local_118 = (uint *)0x1;
        }
        if (local_dc[0] == 0) {
          local_dc[0] = iVar23;
        }
        puVar12 = (undefined4 *)0x0;
        if (bVar31) {
          local_124 = (undefined8 *)*param_1;
        }
        else {
          puVar12 = (undefined4 *)*param_2;
          local_124 = (undefined8 *)*param_1;
        }
        if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006ae08;
        if (param_4 == (uint *)0x0) {
          iVar23 = FUN_0002262c(param_3);
          local_124 = (undefined8 *)*param_1;
LAB_0006af56:
          if (local_124 == (undefined8 *)0x0) {
            param_1[7] = 0;
            param_1[1] = 0;
            param_1[8] = iVar23 - 1;
            param_1[6] = 1;
            local_124 = (undefined8 *)FUN_000229a8(iVar23,4);
            *param_1 = (uint)local_124;
            if (iVar23 == 0) {
              return;
            }
            goto LAB_0006ae08;
          }
        }
        else {
          iVar23 = (param_4[8] + 1) - param_4[7];
          if (-1 < iVar23) goto LAB_0006af56;
          if (local_124 == (undefined8 *)0x0) {
            param_1[7] = 0;
            param_1[1] = 0;
            param_1[8] = 0xffffffff;
            param_1[6] = 1;
            uVar14 = FUN_000229a8(0,4);
            *param_1 = uVar14;
            return;
          }
          local_120 = (uint *)0x0;
          iVar23 = 0;
        }
        if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error
                    ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",
                     iVar23);
        }
LAB_0006ae08:
        local_11c = (uint *)param_1[6];
        if (local_11c == (uint *)0x0) {
          local_11c = (uint *)0x1;
        }
        if (puVar12 == (undefined4 *)0x0 || pcVar13 == (char *)0x0) {
          local_140 = local_124;
LAB_0006aee6:
          if (local_120 != (uint *)0x0) {
            iVar23 = (local_120[8] + 1) - local_120[7];
            iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 2,local_11c);
            if (iVar27 < iVar23) {
              uVar14 = local_120[6];
              iVar7 = uVar14 * iVar27;
              if (uVar14 == 0) {
                uVar14 = 1;
                iVar7 = iVar27;
              }
              iVar23 = iVar23 - iVar27;
              puVar12 = (undefined4 *)(*local_120 + iVar7 * 4);
              if (iVar23 != 0) {
                do {
                  iVar23 = iVar23 + -1;
                  uVar8 = *puVar12;
                  puVar12 = puVar12 + uVar14;
                  *(undefined4 *)local_140 = uVar8;
                  local_140 = (undefined8 *)((int)local_140 + local_11c * 4);
                } while (iVar23 != 0);
              }
            }
          }
          return;
        }
        local_140 = local_124;
        do {
          cVar3 = *pcVar13;
          while( true ) {
            if (cVar3 != '\0') {
              *(undefined4 *)local_140 = *puVar12;
              local_140 = (undefined8 *)((int)local_140 + local_11c * 4);
            }
            local_a0[0] = local_a0[0] + 1;
            puVar12 = puVar12 + (int)local_118;
            pcVar13 = pcVar13 + local_dc[0];
            if (local_64[0] != local_a0[0]) break;
            if (iVar27 < 2) goto LAB_0006aee6;
            iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
            piVar19 = local_a0;
            piVar30 = local_dc;
            piVar28 = local_64;
            iVar16 = 1;
            iVar23 = local_64[0] * (int)local_118;
            puVar10 = auStack_114;
            while( true ) {
              piVar30 = piVar30 + 1;
              piVar28 = piVar28 + 1;
              piVar19 = piVar19 + 1;
              uVar14 = *puVar10;
              iVar26 = *piVar28;
              iVar11 = *piVar19 + 1;
              iVar6 = *piVar30;
              *piVar19 = iVar11;
              puVar12 = puVar12 + (uVar14 - iVar23);
              pcVar13 = (char *)(iVar7 + iVar6);
              if (iVar11 != iVar26) break;
              iVar16 = iVar16 + 1;
              *piVar19 = 0;
              iVar23 = iVar11 * uVar14;
              iVar7 = (int)pcVar13 - iVar11 * iVar6;
              puVar10 = puVar10 + 1;
              if (iVar27 == iVar16) goto LAB_0006aee6;
            }
            cVar3 = *pcVar13;
            local_a0[0] = 0;
          }
        } while( true );
      }
      if (uVar14 != 0xa0) {
        if (uVar14 == 0x110) goto LAB_0006aaa4;
        if (uVar14 != 0x90) goto switchD_0009fade_switchD;
      }
LAB_0006a81c:
      iVar23 = param_3[2];
      bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
      uVar14 = param_2[4];
      iVar27 = (int)(char)uVar14;
      pcVar13 = (char *)*param_3;
      local_11c = param_4;
      if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      if (iVar27 < 1) {
        bVar31 = false;
      }
      else {
        puVar12 = &uStack_a4;
        piVar30 = &iStack_68;
        ppuVar29 = &local_11c;
        piVar19 = &iStack_e0;
        bVar31 = false;
        puVar5 = param_3;
        puVar10 = param_2;
        do {
          iVar7 = puVar5[6];
          uVar15 = puVar10[7];
          uVar9 = puVar10[8];
          puVar22 = puVar10 + 3;
          puVar5 = puVar5 + 3;
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          iVar16 = (uVar9 + 1) - uVar15;
          puVar10 = (uint *)puVar10[6];
          piVar30 = piVar30 + 1;
          *piVar30 = iVar16;
          if (iVar16 < 1) {
            bVar31 = true;
          }
          ppuVar29 = ppuVar29 + 1;
          *ppuVar29 = puVar10;
          piVar19 = piVar19 + 1;
          *piVar19 = iVar23 * iVar7;
          puVar10 = puVar22;
        } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
      }
      if (local_118 == (uint *)0x0) {
        local_118 = (uint *)0x1;
      }
      if (local_dc[0] == 0) {
        local_dc[0] = iVar23;
      }
      puVar17 = (undefined1 *)0x0;
      if (bVar31) {
        local_13c = (undefined1 *)*param_1;
      }
      else {
        puVar17 = (undefined1 *)*param_2;
        local_13c = (undefined1 *)*param_1;
      }
      if ((local_13c != (undefined1 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006a8d8;
      if (param_4 == (uint *)0x0) {
        iVar23 = FUN_0002262c(param_3);
        local_13c = (undefined1 *)*param_1;
LAB_0006aa12:
        if (local_13c == (undefined1 *)0x0) {
          param_1[7] = 0;
          param_1[1] = 0;
          param_1[6] = 1;
          param_1[8] = iVar23 - 1;
          local_13c = (undefined1 *)FUN_000229a8(iVar23);
          *param_1 = (uint)local_13c;
          if (iVar23 == 0) {
            return;
          }
          goto LAB_0006a8d8;
        }
      }
      else {
        iVar23 = (param_4[8] + 1) - param_4[7];
        if (-1 < iVar23) goto LAB_0006aa12;
        if (local_13c == (undefined1 *)0x0) {
          param_1[7] = 0;
          param_1[1] = 0;
          param_1[6] = 1;
          param_1[8] = 0xffffffff;
          uVar14 = FUN_000229a8();
          *param_1 = uVar14;
          return;
        }
        local_11c = (uint *)0x0;
        iVar23 = 0;
      }
      if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",
                   iVar23);
      }
LAB_0006a8d8:
      puVar10 = local_11c;
      uVar14 = param_1[6];
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      if (puVar17 == (undefined1 *)0x0 || pcVar13 == (char *)0x0) {
LAB_0006a9aa:
        if (local_11c != (uint *)0x0) {
          iVar27 = (local_11c[8] + 1) - local_11c[7];
          iVar23 = __aeabi_idiv((int)local_13c - *param_1,uVar14);
          if (iVar23 < iVar27) {
            uVar9 = puVar10[6];
            iVar7 = uVar9 * iVar23;
            if (uVar9 == 0) {
              uVar9 = 1;
              iVar7 = iVar23;
            }
            iVar27 = iVar27 - iVar23;
            puVar17 = (undefined1 *)(*local_11c + iVar7);
            do {
              iVar27 = iVar27 + -1;
              uVar2 = *puVar17;
              puVar17 = puVar17 + uVar9;
              *local_13c = uVar2;
              local_13c = local_13c + uVar14;
            } while (iVar27 != 0);
          }
        }
        return;
      }
      do {
        cVar3 = *pcVar13;
        while( true ) {
          if (cVar3 != '\0') {
            *local_13c = *puVar17;
            local_13c = local_13c + uVar14;
          }
          local_a0[0] = local_a0[0] + 1;
          puVar17 = puVar17 + (int)local_118;
          pcVar13 = pcVar13 + local_dc[0];
          if (local_64[0] != local_a0[0]) break;
          if (iVar27 < 2) goto LAB_0006a9aa;
          iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
          piVar19 = local_a0;
          piVar30 = local_dc;
          piVar28 = local_64;
          iVar16 = 1;
          iVar23 = local_64[0] * (int)local_118;
          puVar22 = auStack_114;
          while( true ) {
            piVar30 = piVar30 + 1;
            piVar28 = piVar28 + 1;
            piVar19 = piVar19 + 1;
            iVar26 = *piVar28;
            iVar11 = *piVar19 + 1;
            uVar9 = *puVar22;
            iVar6 = *piVar30;
            *piVar19 = iVar11;
            puVar17 = puVar17 + (uVar9 - iVar23);
            pcVar13 = (char *)(iVar7 + iVar6);
            if (iVar11 != iVar26) break;
            iVar16 = iVar16 + 1;
            *piVar19 = 0;
            iVar23 = iVar11 * uVar9;
            iVar7 = (int)pcVar13 - iVar11 * iVar6;
            puVar22 = puVar22 + 1;
            if (iVar27 == iVar16) goto LAB_0006a9aa;
          }
          cVar3 = *pcVar13;
          local_a0[0] = 0;
        }
      } while( true );
    }
LAB_0006aaa4:
    iVar23 = param_3[2];
    bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
    uVar14 = param_2[4];
    iVar27 = (int)(char)uVar14;
    pcVar13 = (char *)*param_3;
    if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    if (iVar27 < 1) {
      bVar31 = false;
    }
    else {
      puVar12 = &uStack_a4;
      piVar30 = &iStack_68;
      ppuVar29 = &local_11c;
      piVar19 = &iStack_e0;
      bVar31 = false;
      puVar5 = param_3;
      puVar10 = param_2;
      do {
        iVar7 = puVar5[6];
        uVar15 = puVar10[7];
        uVar9 = puVar10[8];
        puVar22 = puVar10 + 3;
        puVar5 = puVar5 + 3;
        puVar12 = puVar12 + 1;
        *puVar12 = 0;
        iVar16 = (uVar9 + 1) - uVar15;
        puVar10 = (uint *)puVar10[6];
        piVar30 = piVar30 + 1;
        *piVar30 = iVar16;
        if (iVar16 < 1) {
          bVar31 = true;
        }
        ppuVar29 = ppuVar29 + 1;
        *ppuVar29 = puVar10;
        piVar19 = piVar19 + 1;
        *piVar19 = iVar23 * iVar7;
        puVar10 = puVar22;
      } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
    }
    if (local_118 == (uint *)0x0) {
      local_118 = (uint *)0x1;
    }
    if (local_dc[0] == 0) {
      local_dc[0] = iVar23;
    }
    puVar18 = (undefined2 *)0x0;
    if (bVar31) {
      local_124 = (undefined8 *)*param_1;
    }
    else {
      puVar18 = (undefined2 *)*param_2;
      local_124 = (undefined8 *)*param_1;
    }
    if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006ab60;
    if (param_4 == (uint *)0x0) {
      iVar23 = FUN_0002262c(param_3);
      local_124 = (undefined8 *)*param_1;
LAB_0006acb2:
      if (local_124 == (undefined8 *)0x0) {
        param_1[7] = 0;
        param_1[1] = 0;
        param_1[8] = iVar23 - 1;
        param_1[6] = 1;
        local_124 = (undefined8 *)FUN_000229a8(iVar23,2);
        *param_1 = (uint)local_124;
        if (iVar23 == 0) {
          return;
        }
        goto LAB_0006ab60;
      }
    }
    else {
      iVar23 = (param_4[8] + 1) - param_4[7];
      if (-1 < iVar23) goto LAB_0006acb2;
      if (local_124 == (undefined8 *)0x0) {
        param_1[7] = 0;
        param_1[1] = 0;
        param_1[8] = 0xffffffff;
        param_1[6] = 1;
        uVar14 = FUN_000229a8(0,2);
        *param_1 = uVar14;
        return;
      }
      local_120 = (uint *)0x0;
      iVar23 = 0;
    }
    if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",iVar23)
      ;
    }
LAB_0006ab60:
    local_11c = (uint *)param_1[6];
    if (local_11c == (uint *)0x0) {
      local_11c = (uint *)0x1;
    }
    if (puVar18 == (undefined2 *)0x0 || pcVar13 == (char *)0x0) {
      local_140 = local_124;
LAB_0006ac40:
      if (local_120 != (uint *)0x0) {
        iVar23 = (local_120[8] + 1) - local_120[7];
        iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 1,local_11c);
        if (iVar27 < iVar23) {
          uVar14 = local_120[6];
          iVar7 = uVar14 * iVar27;
          if (uVar14 == 0) {
            uVar14 = 1;
            iVar7 = iVar27;
          }
          iVar23 = iVar23 - iVar27;
          puVar18 = (undefined2 *)(*local_120 + iVar7 * 2);
          if (iVar23 != 0) {
            do {
              iVar23 = iVar23 + -1;
              uVar4 = *puVar18;
              puVar18 = puVar18 + uVar14;
              *(undefined2 *)local_140 = uVar4;
              local_140 = (undefined8 *)((int)local_140 + local_11c * 2);
            } while (iVar23 != 0);
          }
        }
      }
      return;
    }
    local_140 = local_124;
    do {
      cVar3 = *pcVar13;
      while( true ) {
        if (cVar3 != '\0') {
          *(undefined2 *)local_140 = *puVar18;
          local_140 = (undefined8 *)((int)local_140 + local_11c * 2);
        }
        local_a0[0] = local_a0[0] + 1;
        puVar18 = puVar18 + (int)local_118;
        pcVar13 = pcVar13 + local_dc[0];
        if (local_64[0] != local_a0[0]) break;
        if (iVar27 < 2) goto LAB_0006ac40;
        iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
        piVar19 = local_a0;
        piVar30 = local_dc;
        piVar28 = local_64;
        iVar16 = 1;
        iVar23 = local_64[0] * (int)local_118;
        puVar10 = auStack_114;
        while( true ) {
          piVar30 = piVar30 + 1;
          piVar28 = piVar28 + 1;
          piVar19 = piVar19 + 1;
          uVar14 = *puVar10;
          iVar26 = *piVar28;
          iVar11 = *piVar19 + 1;
          iVar6 = *piVar30;
          *piVar19 = iVar11;
          puVar18 = puVar18 + (uVar14 - iVar23);
          pcVar13 = (char *)(iVar7 + iVar6);
          if (iVar11 != iVar26) break;
          iVar16 = iVar16 + 1;
          *piVar19 = 0;
          iVar23 = iVar11 * uVar14;
          iVar7 = (int)pcVar13 - iVar11 * iVar6;
          puVar10 = puVar10 + 1;
          if (iVar27 == iVar16) goto LAB_0006ac40;
        }
        cVar3 = *pcVar13;
        local_a0[0] = 0;
      }
    } while( true );
  }
  iVar23 = param_3[2];
  bVar31 = (iVar23 - 4U & 0xfffffffb) == 0;
  uVar14 = param_2[4];
  iVar27 = (int)(char)uVar14;
  pcVar13 = (char *)*param_3;
  if ((bVar31 || iVar23 != 1) && (!bVar31 && iVar23 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  if (iVar27 < 1) {
    bVar31 = false;
  }
  else {
    puVar12 = &uStack_a4;
    piVar30 = &iStack_68;
    ppuVar29 = &local_11c;
    piVar19 = &iStack_e0;
    bVar31 = false;
    puVar5 = param_3;
    puVar10 = param_2;
    do {
      iVar7 = puVar5[6];
      uVar15 = puVar10[7];
      uVar9 = puVar10[8];
      puVar22 = puVar10 + 3;
      puVar5 = puVar5 + 3;
      puVar12 = puVar12 + 1;
      *puVar12 = 0;
      iVar16 = (uVar9 + 1) - uVar15;
      puVar10 = (uint *)puVar10[6];
      piVar30 = piVar30 + 1;
      *piVar30 = iVar16;
      if (iVar16 < 1) {
        bVar31 = true;
      }
      ppuVar29 = ppuVar29 + 1;
      *ppuVar29 = puVar10;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar23 * iVar7;
      puVar10 = puVar22;
    } while (param_2 + (short)(char)uVar14 * 3 != puVar22);
  }
  if (local_118 == (uint *)0x0) {
    local_118 = (uint *)0x1;
  }
  if (local_dc[0] == 0) {
    local_dc[0] = iVar23;
  }
  puVar12 = (undefined4 *)0x0;
  if (bVar31) {
    local_124 = (undefined8 *)*param_1;
  }
  else {
    puVar12 = (undefined4 *)*param_2;
    local_124 = (undefined8 *)*param_1;
  }
  if ((local_124 != (undefined8 *)0x0) && (DAT_000c49cc == 0)) goto LAB_0006b358;
  if (param_4 == (uint *)0x0) {
    iVar23 = FUN_0002262c(param_3);
    local_124 = (undefined8 *)*param_1;
LAB_0006b4a6:
    if (local_124 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar23 - 1;
      param_1[6] = 1;
      local_124 = (undefined8 *)FUN_000229a8(iVar23,4);
      *param_1 = (uint)local_124;
      if (iVar23 == 0) {
        return;
      }
      goto LAB_0006b358;
    }
  }
  else {
    iVar23 = (param_4[8] + 1) - param_4[7];
    if (-1 < iVar23) goto LAB_0006b4a6;
    if (local_124 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      uVar14 = FUN_000229a8(0,4);
      *param_1 = uVar14;
      return;
    }
    local_120 = (uint *)0x0;
    iVar23 = 0;
  }
  if ((param_1[8] + 1) - param_1[7] != iVar23) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Incorrect extent in return value of PACK intrinsic; is %ld, should be %ld",iVar23);
  }
LAB_0006b358:
  local_11c = (uint *)param_1[6];
  if (local_11c == (uint *)0x0) {
    local_11c = (uint *)0x1;
  }
  if (puVar12 == (undefined4 *)0x0 || pcVar13 == (char *)0x0) {
    local_140 = local_124;
LAB_0006b436:
    if (local_120 != (uint *)0x0) {
      iVar23 = (local_120[8] + 1) - local_120[7];
      iVar27 = __aeabi_idiv((int)local_140 - (int)local_124 >> 2,local_11c);
      if (iVar27 < iVar23) {
        uVar14 = local_120[6];
        iVar7 = uVar14 * iVar27;
        if (uVar14 == 0) {
          uVar14 = 1;
          iVar7 = iVar27;
        }
        iVar23 = iVar23 - iVar27;
        puVar12 = (undefined4 *)(*local_120 + iVar7 * 4);
        if (iVar23 != 0) {
          do {
            iVar23 = iVar23 + -1;
            uVar8 = *puVar12;
            puVar12 = puVar12 + uVar14;
            *(undefined4 *)local_140 = uVar8;
            local_140 = (undefined8 *)((int)local_140 + local_11c * 4);
          } while (iVar23 != 0);
        }
      }
    }
    return;
  }
  local_140 = local_124;
  do {
    cVar3 = *pcVar13;
    while( true ) {
      if (cVar3 != '\0') {
        *(undefined4 *)local_140 = *puVar12;
        local_140 = (undefined8 *)((int)local_140 + local_11c * 4);
      }
      local_a0[0] = local_a0[0] + 1;
      puVar12 = puVar12 + (int)local_118;
      pcVar13 = pcVar13 + local_dc[0];
      if (local_64[0] != local_a0[0]) break;
      if (iVar27 < 2) goto LAB_0006b436;
      iVar7 = (int)pcVar13 - local_dc[0] * local_64[0];
      piVar19 = local_a0;
      piVar30 = local_dc;
      piVar28 = local_64;
      iVar16 = 1;
      iVar23 = local_64[0] * (int)local_118;
      puVar10 = auStack_114;
      while( true ) {
        piVar30 = piVar30 + 1;
        piVar28 = piVar28 + 1;
        piVar19 = piVar19 + 1;
        uVar14 = *puVar10;
        iVar26 = *piVar28;
        iVar11 = *piVar19 + 1;
        iVar6 = *piVar30;
        *piVar19 = iVar11;
        puVar12 = puVar12 + (uVar14 - iVar23);
        pcVar13 = (char *)(iVar7 + iVar6);
        if (iVar11 != iVar26) break;
        iVar16 = iVar16 + 1;
        *piVar19 = 0;
        iVar23 = iVar11 * uVar14;
        iVar7 = (int)pcVar13 - iVar11 * iVar6;
        puVar10 = puVar10 + 1;
        if (iVar27 == iVar16) goto LAB_0006b436;
      }
      cVar3 = *pcVar13;
      local_a0[0] = 0;
    }
  } while( true );
}
