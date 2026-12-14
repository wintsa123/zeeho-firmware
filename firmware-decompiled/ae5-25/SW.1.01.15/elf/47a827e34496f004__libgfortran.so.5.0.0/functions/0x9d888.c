// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_runtime_error、_gfortran_size0、FUN_000229a8、FUN_00022498、__aeabi_idivmod，使用字符串 "Argument \'DIM\' is out of range in call to \…"，并访问全局量 DAT_000c49cc，按多分支选择处理路径。
// 名称：FUN_0009d888
// 地址：0x9d888
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009d888(int *param_1,uint *param_2,int param_3,int param_4,size_t param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint *puVar7;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *piVar8;
  int extraout_r1_05;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  void *__src;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  void *pvVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *__dest;
  int iVar25;
  undefined4 uVar26;
  uint unaff_r8;
  int iVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  int *piVar31;
  int local_154;
  uint *local_150;
  size_t local_14c;
  size_t local_148;
  int local_144;
  size_t local_138;
  int local_12c;
  int local_128;
  int local_11c;
  uint local_118 [14];
  uint uStack_e0;
  uint local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  if ((param_4 < 1) || ((char)param_2[4] < param_4)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Argument \'DIM\' is out of range in call to \'CSHIFT\'");
  }
  iVar5 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    param_1[1] = 0;
    uVar19 = param_2[3];
    uVar12 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = uVar19;
    param_1[4] = uVar12;
    uVar19 = param_2[4];
    if ('\0' < (char)uVar19) {
      iVar27 = param_2[8] - param_2[7];
      iVar22 = 1;
      puVar7 = param_2 + 10;
      piVar10 = param_1;
      while( true ) {
        piVar10[7] = 0;
        piVar10[8] = iVar27;
        piVar10[6] = iVar22;
        if (param_1 + (short)(char)uVar19 * 3 == piVar10 + 3) break;
        iVar22 = (piVar10[8] - piVar10[7]) * iVar22 + iVar22;
        iVar27 = puVar7[1] - *puVar7;
        puVar7 = puVar7 + 3;
        piVar10 = piVar10 + 3;
      }
    }
    iVar22 = FUN_000229a8(iVar5,param_5);
    *param_1 = iVar22;
  }
  else if (DAT_000c49cc != 0) {
    FUN_00022498(param_1,param_2,"return value","CSHIFT");
  }
  if (iVar5 == 0) {
    return;
  }
  uVar19 = param_2[2] << 7 | (int)*(char *)((int)param_2 + 0x11) << 4;
  local_12c = param_3;
  if (uVar19 != 0x230) {
    local_144 = param_3;
    if (0x230 < uVar19) {
      if (uVar19 == 0x430) {
        iVar5 = param_4 + -1;
        local_dc[0] = 0;
        local_118[0] = 0;
        aiStack_a4[1] = 0;
        local_64[0] = 1;
        if (iVar5 < 1) {
          local_148 = (size_t)(char)param_2[4];
          if (0 < (int)local_148) {
LAB_00070f7c:
            uVar12 = 1;
            iVar27 = 0;
            iVar17 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            iVar25 = 0;
            do {
              while (iVar5 != iVar17) {
                iVar17 = iVar17 + 1;
                uVar19 = piVar10[6];
                local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
                uVar3 = puVar7[6];
                piVar10 = piVar10 + 3;
                aiStack_a4[iVar25 + 1] = 0;
                local_118[iVar25] = uVar19;
                local_dc[iVar25] = uVar3;
                puVar7 = puVar7 + 3;
                iVar25 = iVar25 + 1;
                if ((int)local_148 <= iVar17) goto LAB_00070ff6;
              }
              iVar22 = piVar10[6];
              iVar17 = iVar17 + 1;
              uVar12 = puVar7[6];
              piVar10 = piVar10 + 3;
              if (iVar22 == 0) {
                iVar22 = 1;
              }
              if (uVar12 == 0) {
                uVar12 = 1;
              }
              iVar27 = (puVar7[8] + 1) - puVar7[7];
              puVar7 = puVar7 + 3;
            } while (iVar17 < (int)local_148);
LAB_00070ff6:
            unaff_r8 = local_dc[0];
            if (local_dc[0] == 0) {
              unaff_r8 = 1;
            }
            uVar19 = local_118[0];
            if (local_118[0] == 0) {
              uVar19 = 1;
            }
            goto LAB_0007100a;
          }
          unaff_r8 = 1;
          puVar16 = (undefined4 *)*param_2;
          iVar27 = 0;
          uVar19 = 1;
          iVar22 = 1;
          puVar18 = (undefined4 *)*param_1;
          uVar12 = 1;
        }
        else {
          uVar12 = param_2[4];
          local_148 = (size_t)(char)uVar12;
          if (0 < (int)local_148) {
            unaff_r8 = 1;
            iVar27 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            do {
              iVar27 = iVar27 + 1;
              if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_00070f7c;
              piVar9 = piVar10 + 7;
              piVar31 = piVar10 + 8;
              puVar11 = puVar7 + 8;
              piVar10 = piVar10 + 3;
              puVar1 = puVar7 + 7;
              puVar7 = puVar7 + 3;
              iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
              unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
            } while (local_148 != iVar27);
          }
          if ((int)local_148 <= param_4) {
            unaff_r8 = 1;
          }
          local_dc[0] = 1;
          uVar19 = 0xc;
          if ((int)local_148 <= param_4) {
            uVar19 = unaff_r8;
          }
          local_118[0] = 1;
          uVar3 = param_2[iVar5 * 3 + 6];
          local_144 = uVar3 * param_3;
          iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
          if (param_4 < (int)local_148) {
            piVar31 = aiStack_a4;
            piVar10 = &iStack_68;
            piVar9 = &local_11c;
            piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
            local_150 = &uStack_e0;
            puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
            do {
              puVar11 = puVar7 + 3;
              uVar3 = puVar7[6];
              iVar22 = piVar8[6];
              piVar10 = piVar10 + 1;
              *piVar10 = (puVar7[8] + 1) - puVar7[7];
              piVar8 = piVar8 + 3;
              piVar31 = piVar31 + 1;
              *piVar31 = 0;
              piVar9 = piVar9 + 1;
              *piVar9 = iVar22;
              local_150 = local_150 + 1;
              *local_150 = uVar3;
              puVar7 = puVar11;
            } while (puVar11 !=
                     (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2));
            uVar19 = local_118[0];
            unaff_r8 = local_dc[0];
          }
          uVar12 = 1;
          local_148 = local_148 - iVar5;
          iVar22 = 1;
LAB_0007100a:
          puVar16 = (undefined4 *)*param_2;
          puVar18 = (undefined4 *)*param_1;
          if (local_144 < iVar27 && -1 < local_144) goto LAB_00071042;
          if (iVar27 != 0) {
            __aeabi_idivmod(local_144,iVar27);
            local_144 = extraout_r1_02;
            if (extraout_r1_02 < 0) {
              local_144 = extraout_r1_02 + iVar27;
            }
            goto LAB_00071042;
          }
        }
        local_144 = 0;
LAB_00071042:
        iVar5 = local_64[0];
        if (puVar18 == (undefined4 *)0x0) {
          return;
        }
        uVar3 = iVar27 - local_144;
        uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
        local_11c = uVar3 * iVar22 * 8;
        iVar25 = local_64[0] * unaff_r8;
        iVar27 = local_64[0] * uVar19;
LAB_000710b0:
        if (uVar20 == 0) goto LAB_0007114c;
        do {
          memcpy(puVar18,puVar16 + local_144 * 2,uVar3 * 8);
          memcpy(puVar18 + uVar3 * 2,puVar16,local_144 * 8);
          while( true ) {
            puVar18 = puVar18 + uVar19 * 2;
            aiStack_a4[1] = aiStack_a4[1] + 1;
            puVar16 = puVar16 + unaff_r8 * 2;
            if (aiStack_a4[1] != iVar5) goto LAB_000710b0;
            aiStack_a4[1] = 0;
            puVar16 = puVar16 + iVar25 * -2;
            if ((int)local_148 < 3) {
              return;
            }
            puVar7 = local_118;
            puVar11 = local_dc;
            piVar10 = local_64;
            piVar9 = aiStack_a4 + 2;
            iVar17 = iVar27;
            while( true ) {
              puVar11 = puVar11 + 1;
              piVar10 = piVar10 + 1;
              puVar7 = puVar7 + 1;
              iVar24 = *piVar10;
              iVar4 = *piVar9 + 1;
              uVar13 = *puVar11;
              puVar18 = puVar18 + (*puVar7 - iVar17) * 2;
              iVar17 = iVar4 * *puVar7;
              puVar16 = puVar16 + uVar13 * 2;
              piVar31 = piVar9 + 1;
              *piVar9 = iVar4;
              if (iVar4 != iVar24) break;
              puVar16 = puVar16 + iVar4 * uVar13 * -2;
              *piVar9 = 0;
              piVar9 = piVar31;
              if (piVar31 == aiStack_a4 + local_148) {
                return;
              }
            }
            if (uVar20 != 0) break;
LAB_0007114c:
            puVar14 = (undefined4 *)(uVar12 * 8 * local_144 + (int)puVar16);
            if ((int)uVar3 < 1) {
              puVar14 = puVar18;
            }
            else {
              puVar2 = puVar18;
              uVar13 = uVar20;
              do {
                uVar26 = *puVar14;
                uVar28 = puVar14[1];
                uVar13 = uVar13 + 1;
                puVar14 = puVar14 + uVar12 * 2;
                *puVar2 = uVar26;
                puVar2[1] = uVar28;
                puVar2 = puVar2 + iVar22 * 2;
              } while (uVar13 != uVar3);
              puVar14 = (undefined4 *)((int)puVar18 + local_11c);
            }
            if (0 < local_144) {
              iVar17 = 0;
              puVar2 = puVar16;
              do {
                uVar26 = *puVar2;
                uVar28 = puVar2[1];
                iVar17 = iVar17 + 1;
                puVar2 = puVar2 + uVar12 * 2;
                *puVar14 = uVar26;
                puVar14[1] = uVar28;
                puVar14 = puVar14 + iVar22 * 2;
              } while (iVar17 != local_144);
            }
          }
        } while( true );
      }
      if (0x430 < uVar19) {
        if (uVar19 != 0x440) {
          if (uVar19 != 0x840) goto switchD_0009d928_switchD;
          goto LAB_000715cc;
        }
LAB_00071264:
        iVar5 = param_4 + -1;
        local_dc[0] = 0;
        local_118[0] = 0;
        aiStack_a4[1] = 0;
        local_64[0] = 1;
        if (iVar5 < 1) {
          local_148 = (size_t)(char)param_2[4];
          if (0 < (int)local_148) {
LAB_000712d8:
            uVar12 = 1;
            iVar27 = 0;
            iVar17 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            iVar25 = 0;
            do {
              while (iVar5 != iVar17) {
                iVar17 = iVar17 + 1;
                uVar19 = piVar10[6];
                local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
                uVar3 = puVar7[6];
                piVar10 = piVar10 + 3;
                aiStack_a4[iVar25 + 1] = 0;
                local_118[iVar25] = uVar19;
                local_dc[iVar25] = uVar3;
                puVar7 = puVar7 + 3;
                iVar25 = iVar25 + 1;
                if ((int)local_148 <= iVar17) goto LAB_00071352;
              }
              iVar22 = piVar10[6];
              iVar17 = iVar17 + 1;
              uVar12 = puVar7[6];
              piVar10 = piVar10 + 3;
              if (iVar22 == 0) {
                iVar22 = 1;
              }
              if (uVar12 == 0) {
                uVar12 = 1;
              }
              iVar27 = (puVar7[8] + 1) - puVar7[7];
              puVar7 = puVar7 + 3;
            } while (iVar17 < (int)local_148);
LAB_00071352:
            unaff_r8 = local_dc[0];
            if (local_dc[0] == 0) {
              unaff_r8 = 1;
            }
            uVar19 = local_118[0];
            if (local_118[0] == 0) {
              uVar19 = 1;
            }
            goto LAB_00071366;
          }
          unaff_r8 = 1;
          puVar16 = (undefined4 *)*param_2;
          iVar27 = 0;
          uVar19 = 1;
          iVar22 = 1;
          puVar18 = (undefined4 *)*param_1;
          uVar12 = 1;
        }
        else {
          uVar12 = param_2[4];
          local_148 = (size_t)(char)uVar12;
          if (0 < (int)local_148) {
            unaff_r8 = 1;
            iVar27 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            do {
              iVar27 = iVar27 + 1;
              if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_000712d8;
              piVar9 = piVar10 + 7;
              piVar31 = piVar10 + 8;
              puVar11 = puVar7 + 8;
              piVar10 = piVar10 + 3;
              puVar1 = puVar7 + 7;
              puVar7 = puVar7 + 3;
              iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
              unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
            } while (local_148 != iVar27);
          }
          if ((int)local_148 <= param_4) {
            unaff_r8 = 1;
          }
          local_dc[0] = 1;
          uVar19 = 0xc;
          if ((int)local_148 <= param_4) {
            uVar19 = unaff_r8;
          }
          local_118[0] = 1;
          uVar3 = param_2[iVar5 * 3 + 6];
          local_12c = uVar3 * param_3;
          iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
          if (param_4 < (int)local_148) {
            piVar31 = aiStack_a4;
            piVar10 = &iStack_68;
            piVar9 = &local_11c;
            piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
            local_150 = &uStack_e0;
            puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
            do {
              puVar11 = puVar7 + 3;
              uVar3 = puVar7[6];
              iVar22 = piVar8[6];
              piVar10 = piVar10 + 1;
              *piVar10 = (puVar7[8] + 1) - puVar7[7];
              piVar8 = piVar8 + 3;
              piVar31 = piVar31 + 1;
              *piVar31 = 0;
              piVar9 = piVar9 + 1;
              *piVar9 = iVar22;
              local_150 = local_150 + 1;
              *local_150 = uVar3;
              puVar7 = puVar11;
            } while (puVar11 !=
                     (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2));
            uVar19 = local_118[0];
            unaff_r8 = local_dc[0];
          }
          uVar12 = 1;
          local_148 = local_148 - iVar5;
          iVar22 = 1;
LAB_00071366:
          puVar16 = (undefined4 *)*param_2;
          puVar18 = (undefined4 *)*param_1;
          if (local_12c < iVar27 && -1 < local_12c) goto LAB_0007139e;
          if (iVar27 != 0) {
            __aeabi_idivmod(local_12c,iVar27);
            local_12c = extraout_r1_03;
            if (extraout_r1_03 < 0) {
              local_12c = extraout_r1_03 + iVar27;
            }
            goto LAB_0007139e;
          }
        }
        local_12c = 0;
LAB_0007139e:
        iVar5 = local_64[0];
        if (puVar18 == (undefined4 *)0x0) {
          return;
        }
        uVar3 = iVar27 - local_12c;
        uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
        local_11c = uVar3 * iVar22 * 8;
        iVar25 = local_64[0] * unaff_r8;
        iVar27 = local_64[0] * uVar19;
LAB_0007140c:
        if (uVar20 == 0) goto LAB_000714a8;
        do {
          memcpy(puVar18,puVar16 + local_12c * 2,uVar3 * 8);
          memcpy(puVar18 + uVar3 * 2,puVar16,local_12c * 8);
          while( true ) {
            puVar18 = puVar18 + uVar19 * 2;
            aiStack_a4[1] = aiStack_a4[1] + 1;
            puVar16 = puVar16 + unaff_r8 * 2;
            if (aiStack_a4[1] != iVar5) goto LAB_0007140c;
            aiStack_a4[1] = 0;
            puVar16 = puVar16 + iVar25 * -2;
            if ((int)local_148 < 3) {
              return;
            }
            puVar7 = local_118;
            puVar11 = local_dc;
            piVar10 = local_64;
            piVar9 = aiStack_a4 + 2;
            iVar17 = iVar27;
            while( true ) {
              puVar11 = puVar11 + 1;
              piVar10 = piVar10 + 1;
              puVar7 = puVar7 + 1;
              iVar24 = *piVar10;
              iVar4 = *piVar9 + 1;
              uVar13 = *puVar11;
              puVar18 = puVar18 + (*puVar7 - iVar17) * 2;
              iVar17 = iVar4 * *puVar7;
              puVar16 = puVar16 + uVar13 * 2;
              piVar31 = piVar9 + 1;
              *piVar9 = iVar4;
              if (iVar4 != iVar24) break;
              puVar16 = puVar16 + iVar4 * uVar13 * -2;
              *piVar9 = 0;
              piVar9 = piVar31;
              if (piVar31 == aiStack_a4 + local_148) {
                return;
              }
            }
            if (uVar20 != 0) break;
LAB_000714a8:
            puVar14 = (undefined4 *)(uVar12 * 8 * local_12c + (int)puVar16);
            if ((int)uVar3 < 1) {
              puVar14 = puVar18;
            }
            else {
              uVar13 = uVar20;
              puVar2 = puVar18;
              do {
                uVar28 = *puVar14;
                uVar13 = uVar13 + 1;
                uVar26 = puVar14[1];
                puVar14 = puVar14 + uVar12 * 2;
                *puVar2 = uVar28;
                puVar2[1] = uVar26;
                puVar2 = puVar2 + iVar22 * 2;
              } while (uVar13 != uVar3);
              puVar14 = (undefined4 *)((int)puVar18 + local_11c);
            }
            if (0 < local_12c) {
              iVar17 = 0;
              puVar2 = puVar16;
              do {
                uVar28 = *puVar2;
                iVar17 = iVar17 + 1;
                uVar26 = puVar2[1];
                puVar2 = puVar2 + uVar12 * 2;
                *puVar14 = uVar28;
                puVar14[1] = uVar26;
                puVar14 = puVar14 + iVar22 * 2;
              } while (iVar17 != local_12c);
            }
          }
        } while( true );
      }
      if ((uVar19 - 0x410 & 0xffffffe0) != 0) goto switchD_0009d928_switchD;
LAB_00070854:
      iVar5 = param_4 + -1;
      local_dc[0] = 0;
      local_118[0] = 0;
      aiStack_a4[1] = 0;
      local_64[0] = 1;
      if (iVar5 < 1) {
        local_148 = (size_t)(char)param_2[4];
        if (0 < (int)local_148) {
LAB_000708c8:
          uVar12 = 1;
          iVar27 = 0;
          iVar17 = 0;
          iVar22 = 1;
          puVar7 = param_2;
          piVar10 = param_1;
          iVar25 = 0;
          do {
            while (iVar5 != iVar17) {
              iVar17 = iVar17 + 1;
              uVar19 = piVar10[6];
              local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
              uVar3 = puVar7[6];
              piVar10 = piVar10 + 3;
              aiStack_a4[iVar25 + 1] = 0;
              local_118[iVar25] = uVar19;
              local_dc[iVar25] = uVar3;
              puVar7 = puVar7 + 3;
              iVar25 = iVar25 + 1;
              if ((int)local_148 <= iVar17) goto LAB_00070942;
            }
            iVar22 = piVar10[6];
            iVar17 = iVar17 + 1;
            uVar12 = puVar7[6];
            piVar10 = piVar10 + 3;
            if (iVar22 == 0) {
              iVar22 = 1;
            }
            if (uVar12 == 0) {
              uVar12 = 1;
            }
            iVar27 = (puVar7[8] + 1) - puVar7[7];
            puVar7 = puVar7 + 3;
          } while (iVar17 < (int)local_148);
LAB_00070942:
          unaff_r8 = local_dc[0];
          if (local_dc[0] == 0) {
            unaff_r8 = 1;
          }
          uVar19 = local_118[0];
          if (local_118[0] == 0) {
            uVar19 = 1;
          }
          goto LAB_00070956;
        }
        unaff_r8 = 1;
        puVar16 = (undefined4 *)*param_2;
        iVar27 = 0;
        uVar19 = 1;
        iVar22 = 1;
        puVar18 = (undefined4 *)*param_1;
        uVar12 = 1;
      }
      else {
        uVar12 = param_2[4];
        local_148 = (size_t)(char)uVar12;
        if (0 < (int)local_148) {
          unaff_r8 = 1;
          iVar27 = 0;
          iVar22 = 1;
          puVar7 = param_2;
          piVar10 = param_1;
          do {
            iVar27 = iVar27 + 1;
            if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_000708c8;
            piVar9 = piVar10 + 7;
            piVar31 = piVar10 + 8;
            puVar11 = puVar7 + 8;
            piVar10 = piVar10 + 3;
            puVar1 = puVar7 + 7;
            puVar7 = puVar7 + 3;
            iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
            unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
          } while (local_148 != iVar27);
        }
        if ((int)local_148 <= param_4) {
          unaff_r8 = 1;
        }
        local_dc[0] = 1;
        uVar19 = 0xc;
        if ((int)local_148 <= param_4) {
          uVar19 = unaff_r8;
        }
        local_118[0] = 1;
        uVar3 = param_2[iVar5 * 3 + 6];
        local_144 = uVar3 * param_3;
        iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
        if (param_4 < (int)local_148) {
          piVar31 = aiStack_a4;
          piVar10 = &iStack_68;
          piVar9 = &local_11c;
          piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
          local_150 = &uStack_e0;
          puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
          do {
            puVar11 = puVar7 + 3;
            uVar3 = puVar7[6];
            iVar22 = piVar8[6];
            piVar10 = piVar10 + 1;
            *piVar10 = (puVar7[8] + 1) - puVar7[7];
            piVar8 = piVar8 + 3;
            piVar31 = piVar31 + 1;
            *piVar31 = 0;
            piVar9 = piVar9 + 1;
            *piVar9 = iVar22;
            local_150 = local_150 + 1;
            *local_150 = uVar3;
            puVar7 = puVar11;
          } while (puVar11 != (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2)
                  );
          uVar19 = local_118[0];
          unaff_r8 = local_dc[0];
        }
        uVar12 = 1;
        local_148 = local_148 - iVar5;
        iVar22 = 1;
LAB_00070956:
        puVar16 = (undefined4 *)*param_2;
        puVar18 = (undefined4 *)*param_1;
        if (local_144 < iVar27 && -1 < local_144) goto LAB_0007098e;
        if (iVar27 != 0) {
          __aeabi_idivmod(local_144,iVar27);
          local_144 = extraout_r1_00;
          if (extraout_r1_00 < 0) {
            local_144 = extraout_r1_00 + iVar27;
          }
          goto LAB_0007098e;
        }
      }
      local_144 = 0;
LAB_0007098e:
      iVar5 = local_64[0];
      if (puVar18 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = iVar27 - local_144;
      uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
      local_11c = uVar3 * iVar22 * 8;
      iVar25 = local_64[0] * unaff_r8;
      iVar27 = local_64[0] * uVar19;
LAB_000709fc:
      if (uVar20 == 0) goto LAB_00070a98;
      do {
        memcpy(puVar18,puVar16 + local_144 * 2,uVar3 * 8);
        memcpy(puVar18 + uVar3 * 2,puVar16,local_144 * 8);
        while( true ) {
          puVar18 = puVar18 + uVar19 * 2;
          aiStack_a4[1] = aiStack_a4[1] + 1;
          puVar16 = puVar16 + unaff_r8 * 2;
          if (aiStack_a4[1] != iVar5) goto LAB_000709fc;
          aiStack_a4[1] = 0;
          puVar16 = puVar16 + iVar25 * -2;
          if ((int)local_148 < 3) {
            return;
          }
          puVar7 = local_118;
          puVar11 = local_dc;
          piVar10 = local_64;
          piVar9 = aiStack_a4 + 2;
          iVar17 = iVar27;
          while( true ) {
            puVar11 = puVar11 + 1;
            piVar10 = piVar10 + 1;
            puVar7 = puVar7 + 1;
            iVar24 = *piVar10;
            iVar4 = *piVar9 + 1;
            uVar13 = *puVar11;
            puVar18 = puVar18 + (*puVar7 - iVar17) * 2;
            iVar17 = iVar4 * *puVar7;
            puVar16 = puVar16 + uVar13 * 2;
            piVar31 = piVar9 + 1;
            *piVar9 = iVar4;
            if (iVar4 != iVar24) break;
            puVar16 = puVar16 + iVar4 * uVar13 * -2;
            *piVar9 = 0;
            piVar9 = piVar31;
            if (piVar31 == aiStack_a4 + local_148) {
              return;
            }
          }
          if (uVar20 != 0) break;
LAB_00070a98:
          puVar14 = (undefined4 *)(uVar12 * 8 * local_144 + (int)puVar16);
          if ((int)uVar3 < 1) {
            puVar14 = puVar18;
          }
          else {
            puVar2 = puVar18;
            uVar13 = uVar20;
            do {
              uVar26 = *puVar14;
              uVar28 = puVar14[1];
              uVar13 = uVar13 + 1;
              puVar14 = puVar14 + uVar12 * 2;
              *puVar2 = uVar26;
              puVar2[1] = uVar28;
              puVar2 = puVar2 + iVar22 * 2;
            } while (uVar13 != uVar3);
            puVar14 = (undefined4 *)((int)puVar18 + local_11c);
          }
          if (0 < local_144) {
            iVar17 = 0;
            puVar2 = puVar16;
            do {
              uVar26 = *puVar2;
              uVar28 = puVar2[1];
              iVar17 = iVar17 + 1;
              puVar2 = puVar2 + uVar12 * 2;
              *puVar14 = uVar26;
              puVar14[1] = uVar28;
              puVar14 = puVar14 + iVar22 * 2;
            } while (iVar17 != local_144);
          }
        }
      } while( true );
    }
    if (uVar19 == 0x120) goto LAB_0009d956;
    if (uVar19 < 0x121) {
      if (uVar19 == 0xa0) {
LAB_0009d988:
        FUN_0006fe68(param_1,param_2,param_3,param_4);
        return;
      }
      if (uVar19 == 0x110) goto LAB_0009d956;
      if (uVar19 == 0x90) goto LAB_0009d988;
switchD_0009d928_switchD:
      switch(param_5) {
      case 1:
        FUN_0006fe68(param_1,param_2,param_3,param_4);
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        break;
      case 2:
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        if ((-1 < (int)__dest << 0x1f) && (-1 < (int)__src << 0x1f)) {
LAB_0009d956:
          FUN_000701a0(param_1,param_2,param_3,param_4);
          return;
        }
        break;
      default:
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        break;
      case 4:
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        if ((((uint)__dest & 3) != 0) || (((uint)__src & 3) != 0)) break;
        goto LAB_000704fc;
      case 8:
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        if ((((uint)__dest & 7) != 0) || (((uint)__src & 7) != 0)) {
          if ((((uint)__src | (uint)__dest) & 3) != 0) break;
          goto LAB_00071264;
        }
        goto LAB_00070854;
      case 0x10:
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        if ((((uint)__dest & 7) != 0) || (((uint)__src & 7) != 0)) break;
LAB_000715cc:
        iVar5 = param_4 + -1;
        local_dc[0] = 0;
        local_118[0] = 0;
        aiStack_a4[1] = 0;
        local_64[0] = 1;
        if (iVar5 < 1) {
          local_148 = (size_t)(char)param_2[4];
          if (0 < (int)local_148) {
LAB_00071640:
            uVar12 = 1;
            iVar27 = 0;
            iVar17 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            iVar25 = 0;
            do {
              while (iVar5 != iVar17) {
                iVar17 = iVar17 + 1;
                uVar19 = piVar10[6];
                local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
                uVar3 = puVar7[6];
                piVar10 = piVar10 + 3;
                aiStack_a4[iVar25 + 1] = 0;
                local_118[iVar25] = uVar19;
                local_dc[iVar25] = uVar3;
                puVar7 = puVar7 + 3;
                iVar25 = iVar25 + 1;
                if ((int)local_148 <= iVar17) goto LAB_000716ba;
              }
              iVar22 = piVar10[6];
              iVar17 = iVar17 + 1;
              uVar12 = puVar7[6];
              piVar10 = piVar10 + 3;
              if (iVar22 == 0) {
                iVar22 = 1;
              }
              if (uVar12 == 0) {
                uVar12 = 1;
              }
              iVar27 = (puVar7[8] + 1) - puVar7[7];
              puVar7 = puVar7 + 3;
            } while (iVar17 < (int)local_148);
LAB_000716ba:
            unaff_r8 = local_dc[0];
            if (local_dc[0] == 0) {
              unaff_r8 = 1;
            }
            uVar19 = local_118[0];
            if (local_118[0] == 0) {
              uVar19 = 1;
            }
            goto LAB_000716ce;
          }
          unaff_r8 = 1;
          puVar16 = (undefined4 *)*param_2;
          iVar27 = 0;
          uVar19 = 1;
          iVar22 = 1;
          puVar18 = (undefined4 *)*param_1;
          uVar12 = 1;
        }
        else {
          uVar12 = param_2[4];
          local_148 = (size_t)(char)uVar12;
          if (0 < (int)local_148) {
            unaff_r8 = 1;
            iVar27 = 0;
            iVar22 = 1;
            puVar7 = param_2;
            piVar10 = param_1;
            do {
              iVar27 = iVar27 + 1;
              if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_00071640;
              piVar9 = piVar10 + 7;
              piVar31 = piVar10 + 8;
              puVar11 = puVar7 + 8;
              piVar10 = piVar10 + 3;
              puVar1 = puVar7 + 7;
              puVar7 = puVar7 + 3;
              iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
              unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
            } while (local_148 != iVar27);
          }
          if ((int)local_148 <= param_4) {
            unaff_r8 = 1;
          }
          local_dc[0] = 1;
          uVar19 = 0xc;
          if ((int)local_148 <= param_4) {
            uVar19 = unaff_r8;
          }
          local_118[0] = 1;
          uVar3 = param_2[iVar5 * 3 + 6];
          local_144 = uVar3 * param_3;
          iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
          if (param_4 < (int)local_148) {
            piVar31 = aiStack_a4;
            piVar10 = &iStack_68;
            piVar9 = &local_11c;
            piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
            local_150 = &uStack_e0;
            puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
            do {
              puVar11 = puVar7 + 3;
              uVar3 = puVar7[6];
              iVar22 = piVar8[6];
              piVar10 = piVar10 + 1;
              *piVar10 = (puVar7[8] + 1) - puVar7[7];
              piVar8 = piVar8 + 3;
              piVar31 = piVar31 + 1;
              *piVar31 = 0;
              piVar9 = piVar9 + 1;
              *piVar9 = iVar22;
              local_150 = local_150 + 1;
              *local_150 = uVar3;
              puVar7 = puVar11;
            } while (puVar11 !=
                     (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2));
            uVar19 = local_118[0];
            unaff_r8 = local_dc[0];
          }
          uVar12 = 1;
          local_148 = local_148 - iVar5;
          iVar22 = 1;
LAB_000716ce:
          puVar16 = (undefined4 *)*param_2;
          puVar18 = (undefined4 *)*param_1;
          if (local_144 < iVar27 && -1 < local_144) goto LAB_00071706;
          if (iVar27 != 0) {
            __aeabi_idivmod(local_144,iVar27);
            local_144 = extraout_r1_04;
            if (extraout_r1_04 < 0) {
              local_144 = extraout_r1_04 + iVar27;
            }
            goto LAB_00071706;
          }
        }
        local_144 = 0;
LAB_00071706:
        iVar5 = local_64[0];
        if (puVar18 == (undefined4 *)0x0) {
          return;
        }
        uVar3 = iVar27 - local_144;
        uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
        local_11c = uVar3 * iVar22 * 0x10;
        iVar25 = local_64[0] * unaff_r8;
        iVar27 = local_64[0] * uVar19;
LAB_00071774:
        if (uVar20 == 0) goto LAB_00071810;
        do {
          memcpy(puVar18,puVar16 + local_144 * 4,uVar3 * 0x10);
          memcpy(puVar18 + uVar3 * 4,puVar16,local_144 * 0x10);
          while( true ) {
            puVar18 = puVar18 + uVar19 * 4;
            aiStack_a4[1] = aiStack_a4[1] + 1;
            puVar16 = puVar16 + unaff_r8 * 4;
            if (aiStack_a4[1] != iVar5) goto LAB_00071774;
            aiStack_a4[1] = 0;
            puVar16 = puVar16 + iVar25 * -4;
            if ((int)local_148 < 3) {
              return;
            }
            puVar7 = local_118;
            puVar11 = local_dc;
            piVar10 = local_64;
            piVar9 = aiStack_a4 + 2;
            iVar17 = iVar27;
            while( true ) {
              puVar11 = puVar11 + 1;
              piVar10 = piVar10 + 1;
              puVar7 = puVar7 + 1;
              iVar24 = *piVar10;
              iVar4 = *piVar9 + 1;
              uVar13 = *puVar11;
              puVar18 = puVar18 + (*puVar7 - iVar17) * 4;
              iVar17 = iVar4 * *puVar7;
              puVar16 = puVar16 + uVar13 * 4;
              piVar31 = piVar9 + 1;
              *piVar9 = iVar4;
              if (iVar4 != iVar24) break;
              puVar16 = puVar16 + iVar4 * uVar13 * -4;
              *piVar9 = 0;
              piVar9 = piVar31;
              if (piVar31 == aiStack_a4 + local_148) {
                return;
              }
            }
            if (uVar20 != 0) break;
LAB_00071810:
            puVar14 = (undefined4 *)(uVar12 * 0x10 * local_144 + (int)puVar16);
            if ((int)uVar3 < 1) {
              puVar14 = puVar18;
            }
            else {
              uVar13 = uVar20;
              puVar2 = puVar18;
              do {
                uVar29 = *puVar14;
                uVar30 = puVar14[1];
                uVar13 = uVar13 + 1;
                uVar26 = puVar14[2];
                uVar28 = puVar14[3];
                puVar14 = puVar14 + uVar12 * 4;
                *puVar2 = uVar29;
                puVar2[1] = uVar30;
                puVar2[2] = uVar26;
                puVar2[3] = uVar28;
                puVar2 = puVar2 + iVar22 * 4;
              } while (uVar13 != uVar3);
              puVar14 = (undefined4 *)((int)puVar18 + local_11c);
            }
            if (0 < local_144) {
              iVar17 = 0;
              puVar2 = puVar16;
              do {
                uVar29 = *puVar2;
                uVar30 = puVar2[1];
                iVar17 = iVar17 + 1;
                uVar26 = puVar2[2];
                uVar28 = puVar2[3];
                puVar2 = puVar2 + uVar12 * 4;
                *puVar14 = uVar29;
                puVar14[1] = uVar30;
                puVar14[2] = uVar26;
                puVar14[3] = uVar28;
                puVar14 = puVar14 + iVar22 * 4;
              } while (iVar17 != local_144);
            }
          }
        } while( true );
      }
      iVar5 = (int)(char)param_2[4];
      local_dc[0] = 0;
      local_118[0] = 0;
      aiStack_a4[1] = 0;
      local_64[0] = 1;
      if (iVar5 < 1) {
        local_154 = 0;
        local_14c = param_5;
        local_128 = 0;
        local_148 = param_5;
        local_138 = param_5;
        local_150 = (uint *)param_5;
      }
      else {
        uVar19 = param_2[2];
        iVar22 = 0;
        iVar27 = param_1[2];
        iVar25 = 0;
        local_154 = 0;
        local_148 = param_5;
        local_138 = param_5;
        do {
          if (param_4 + -1 == iVar25) {
            local_148 = iVar27 * param_1[6];
            if (local_148 == 0) {
              local_148 = param_5;
            }
            local_138 = uVar19 * param_2[6];
            local_154 = (param_2[8] + 1) - param_2[7];
            if (local_138 == 0) {
              local_138 = param_5;
            }
          }
          else {
            iVar17 = param_1[6];
            uVar12 = param_2[6];
            local_64[iVar22] = (param_2[8] + 1) - param_2[7];
            aiStack_a4[iVar22 + 1] = 0;
            local_118[iVar22] = iVar27 * iVar17;
            local_dc[iVar22] = uVar19 * uVar12;
            iVar22 = iVar22 + 1;
          }
          iVar25 = iVar25 + 1;
          param_2 = param_2 + 3;
          param_1 = param_1 + 3;
        } while (iVar25 != iVar5);
        local_14c = local_dc[0];
        if (local_dc[0] == 0) {
          local_14c = param_5;
        }
        local_150 = (uint *)local_118[0];
        if (local_118[0] == 0) {
          local_150 = (uint *)param_5;
        }
        if (local_154 == 0) {
          local_128 = local_154;
        }
        else {
          __aeabi_idivmod(param_3,local_154);
          local_128 = extraout_r1_05;
          if (extraout_r1_05 < 0) {
            local_128 = extraout_r1_05 + local_154;
          }
        }
      }
      iVar22 = local_64[0];
      if (__dest == (void *)0x0) {
        return;
      }
      uVar19 = local_154 - local_128;
      uVar12 = (uint)(local_138 == param_5 && local_148 == param_5);
      iVar27 = local_14c * local_64[0];
      iVar25 = (int)local_150 * local_64[0];
      local_11c = local_148 * uVar19;
LAB_0009dc14:
      if (uVar12 == 0) goto LAB_0009dcb4;
      do {
        memcpy(__dest,(void *)((int)__src + local_128 * param_5),param_5 * uVar19);
        memcpy((void *)((int)__dest + param_5 * uVar19),__src,local_128 * param_5);
        while( true ) {
          __dest = (void *)((int)__dest + (int)local_150);
          aiStack_a4[1] = aiStack_a4[1] + 1;
          __src = (void *)((int)__src + local_14c);
          if (aiStack_a4[1] != iVar22) goto LAB_0009dc14;
          aiStack_a4[1] = 0;
          iVar17 = (int)__src - iVar27;
          if (iVar5 < 3) {
            return;
          }
          puVar7 = local_118;
          puVar11 = local_dc;
          piVar10 = local_64;
          iVar24 = 1;
          piVar9 = aiStack_a4 + 2;
          iVar4 = iVar25;
          while( true ) {
            piVar10 = piVar10 + 1;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
            iVar23 = *piVar10;
            iVar15 = *piVar9 + 1;
            uVar20 = *puVar7;
            uVar3 = *puVar11;
            *piVar9 = iVar15;
            __dest = (void *)((int)__dest + (uVar20 - iVar4));
            __src = (void *)(iVar17 + uVar3);
            if (iVar15 != iVar23) break;
            iVar24 = iVar24 + 1;
            *piVar9 = 0;
            iVar17 = (int)__src - iVar15 * uVar3;
            iVar4 = iVar15 * uVar20;
            piVar9 = piVar9 + 1;
            if (iVar5 + -1 == iVar24) {
              return;
            }
          }
          if (uVar12 != 0) break;
LAB_0009dcb4:
          pvVar21 = (void *)((int)__src + local_138 * local_128);
          pvVar6 = __dest;
          if (0 < (int)uVar19) {
            uVar3 = uVar12;
            do {
              uVar3 = uVar3 + 1;
              pvVar6 = memcpy(pvVar6,pvVar21,param_5);
              pvVar21 = (void *)((int)pvVar21 + local_138);
              pvVar6 = (void *)((int)pvVar6 + local_148);
            } while (uVar3 != uVar19);
            pvVar6 = (void *)((int)__dest + local_11c);
          }
          if (0 < local_128) {
            iVar17 = 0;
            pvVar21 = __src;
            do {
              iVar17 = iVar17 + 1;
              pvVar6 = memcpy(pvVar6,pvVar21,param_5);
              pvVar21 = (void *)((int)pvVar21 + local_138);
              pvVar6 = (void *)((int)pvVar6 + local_148);
            } while (iVar17 != local_128);
          }
        }
      } while( true );
    }
    if ((uVar19 - 0x210 & 0xffffffe0) != 0) goto switchD_0009d928_switchD;
LAB_000704fc:
    iVar5 = param_4 + -1;
    local_dc[0] = 0;
    local_118[0] = 0;
    aiStack_a4[1] = 0;
    local_64[0] = 1;
    if (iVar5 < 1) {
      local_148 = (size_t)(char)param_2[4];
      if (0 < (int)local_148) {
LAB_00070570:
        uVar12 = 1;
        iVar27 = 0;
        iVar17 = 0;
        iVar22 = 1;
        puVar7 = param_2;
        piVar10 = param_1;
        iVar25 = 0;
        do {
          while (iVar5 != iVar17) {
            iVar17 = iVar17 + 1;
            uVar19 = piVar10[6];
            local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
            uVar3 = puVar7[6];
            piVar10 = piVar10 + 3;
            aiStack_a4[iVar25 + 1] = 0;
            local_118[iVar25] = uVar19;
            local_dc[iVar25] = uVar3;
            puVar7 = puVar7 + 3;
            iVar25 = iVar25 + 1;
            if ((int)local_148 <= iVar17) goto LAB_000705ea;
          }
          iVar22 = piVar10[6];
          iVar17 = iVar17 + 1;
          uVar12 = puVar7[6];
          piVar10 = piVar10 + 3;
          if (iVar22 == 0) {
            iVar22 = 1;
          }
          if (uVar12 == 0) {
            uVar12 = 1;
          }
          iVar27 = (puVar7[8] + 1) - puVar7[7];
          puVar7 = puVar7 + 3;
        } while (iVar17 < (int)local_148);
LAB_000705ea:
        unaff_r8 = local_dc[0];
        if (local_dc[0] == 0) {
          unaff_r8 = 1;
        }
        uVar19 = local_118[0];
        if (local_118[0] == 0) {
          uVar19 = 1;
        }
        goto LAB_000705fe;
      }
      unaff_r8 = 1;
      puVar16 = (undefined4 *)*param_2;
      iVar27 = 0;
      uVar19 = 1;
      iVar22 = 1;
      puVar18 = (undefined4 *)*param_1;
      uVar12 = 1;
    }
    else {
      uVar12 = param_2[4];
      local_148 = (size_t)(char)uVar12;
      if (0 < (int)local_148) {
        unaff_r8 = 1;
        iVar27 = 0;
        iVar22 = 1;
        puVar7 = param_2;
        piVar10 = param_1;
        do {
          iVar27 = iVar27 + 1;
          if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_00070570;
          piVar9 = piVar10 + 7;
          piVar31 = piVar10 + 8;
          puVar11 = puVar7 + 8;
          piVar10 = piVar10 + 3;
          puVar1 = puVar7 + 7;
          puVar7 = puVar7 + 3;
          iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
          unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
        } while (local_148 != iVar27);
      }
      if ((int)local_148 <= param_4) {
        unaff_r8 = 1;
      }
      local_dc[0] = 1;
      uVar19 = 0xc;
      if ((int)local_148 <= param_4) {
        uVar19 = unaff_r8;
      }
      local_118[0] = 1;
      uVar3 = param_2[iVar5 * 3 + 6];
      local_12c = uVar3 * param_3;
      iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
      if (param_4 < (int)local_148) {
        piVar31 = aiStack_a4;
        piVar10 = &iStack_68;
        piVar9 = &local_11c;
        piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
        local_150 = &uStack_e0;
        puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
        do {
          puVar11 = puVar7 + 3;
          uVar3 = puVar7[6];
          iVar22 = piVar8[6];
          piVar10 = piVar10 + 1;
          *piVar10 = (puVar7[8] + 1) - puVar7[7];
          piVar8 = piVar8 + 3;
          piVar31 = piVar31 + 1;
          *piVar31 = 0;
          piVar9 = piVar9 + 1;
          *piVar9 = iVar22;
          local_150 = local_150 + 1;
          *local_150 = uVar3;
          puVar7 = puVar11;
        } while (puVar11 != (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2));
        uVar19 = local_118[0];
        unaff_r8 = local_dc[0];
      }
      uVar12 = 1;
      local_148 = local_148 - iVar5;
      iVar22 = 1;
LAB_000705fe:
      puVar16 = (undefined4 *)*param_2;
      puVar18 = (undefined4 *)*param_1;
      if (local_12c < iVar27 && -1 < local_12c) goto LAB_00070636;
      if (iVar27 != 0) {
        __aeabi_idivmod(local_12c,iVar27);
        local_12c = extraout_r1;
        if (extraout_r1 < 0) {
          local_12c = extraout_r1 + iVar27;
        }
        goto LAB_00070636;
      }
    }
    local_12c = 0;
LAB_00070636:
    iVar5 = local_64[0];
    if (puVar18 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = iVar27 - local_12c;
    uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
    local_11c = uVar3 * iVar22 * 4;
    iVar25 = local_64[0] * unaff_r8;
    iVar27 = local_64[0] * uVar19;
LAB_000706a4:
    if (uVar20 == 0) goto LAB_00070740;
    do {
      memcpy(puVar18,puVar16 + local_12c,uVar3 * 4);
      memcpy(puVar18 + uVar3,puVar16,local_12c * 4);
      while( true ) {
        puVar18 = puVar18 + uVar19;
        aiStack_a4[1] = aiStack_a4[1] + 1;
        puVar16 = puVar16 + unaff_r8;
        if (aiStack_a4[1] != iVar5) goto LAB_000706a4;
        aiStack_a4[1] = 0;
        puVar16 = puVar16 + -iVar25;
        if ((int)local_148 < 3) {
          return;
        }
        puVar7 = local_118;
        puVar11 = local_dc;
        piVar10 = local_64;
        piVar9 = aiStack_a4 + 2;
        iVar17 = iVar27;
        while( true ) {
          puVar11 = puVar11 + 1;
          piVar10 = piVar10 + 1;
          puVar7 = puVar7 + 1;
          iVar24 = *piVar10;
          iVar4 = *piVar9 + 1;
          uVar13 = *puVar11;
          puVar18 = puVar18 + (*puVar7 - iVar17);
          iVar17 = iVar4 * *puVar7;
          puVar16 = puVar16 + uVar13;
          piVar31 = piVar9 + 1;
          *piVar9 = iVar4;
          if (iVar4 != iVar24) break;
          puVar16 = puVar16 + -(iVar4 * uVar13);
          *piVar9 = 0;
          piVar9 = piVar31;
          if (piVar31 == aiStack_a4 + local_148) {
            return;
          }
        }
        if (uVar20 != 0) break;
LAB_00070740:
        puVar14 = (undefined4 *)(uVar12 * 4 * local_12c + (int)puVar16);
        if ((int)uVar3 < 1) {
          puVar14 = puVar18;
        }
        else {
          puVar2 = puVar18;
          uVar13 = uVar20;
          do {
            uVar26 = *puVar14;
            uVar13 = uVar13 + 1;
            puVar14 = puVar14 + uVar12;
            *puVar2 = uVar26;
            puVar2 = puVar2 + iVar22;
          } while (uVar13 != uVar3);
          puVar14 = (undefined4 *)((int)puVar18 + local_11c);
        }
        if (0 < local_12c) {
          iVar17 = 0;
          puVar2 = puVar16;
          do {
            uVar26 = *puVar2;
            iVar17 = iVar17 + 1;
            puVar2 = puVar2 + uVar12;
            *puVar14 = uVar26;
            puVar14 = puVar14 + iVar22;
          } while (iVar17 != local_12c);
        }
      }
    } while( true );
  }
  iVar5 = param_4 + -1;
  local_dc[0] = 0;
  local_118[0] = 0;
  aiStack_a4[1] = 0;
  local_64[0] = 1;
  if (iVar5 < 1) {
    local_148 = (size_t)(char)param_2[4];
    if (0 < (int)local_148) {
LAB_00070c24:
      uVar12 = 1;
      iVar27 = 0;
      iVar17 = 0;
      iVar22 = 1;
      puVar7 = param_2;
      piVar10 = param_1;
      iVar25 = 0;
      do {
        while (iVar5 != iVar17) {
          iVar17 = iVar17 + 1;
          uVar19 = piVar10[6];
          local_64[iVar25] = (puVar7[8] + 1) - puVar7[7];
          uVar3 = puVar7[6];
          piVar10 = piVar10 + 3;
          aiStack_a4[iVar25 + 1] = 0;
          local_118[iVar25] = uVar19;
          local_dc[iVar25] = uVar3;
          puVar7 = puVar7 + 3;
          iVar25 = iVar25 + 1;
          if ((int)local_148 <= iVar17) goto LAB_00070c9e;
        }
        iVar22 = piVar10[6];
        iVar17 = iVar17 + 1;
        uVar12 = puVar7[6];
        piVar10 = piVar10 + 3;
        if (iVar22 == 0) {
          iVar22 = 1;
        }
        if (uVar12 == 0) {
          uVar12 = 1;
        }
        iVar27 = (puVar7[8] + 1) - puVar7[7];
        puVar7 = puVar7 + 3;
      } while (iVar17 < (int)local_148);
LAB_00070c9e:
      unaff_r8 = local_dc[0];
      if (local_dc[0] == 0) {
        unaff_r8 = 1;
      }
      uVar19 = local_118[0];
      if (local_118[0] == 0) {
        uVar19 = 1;
      }
      goto LAB_00070cb2;
    }
    unaff_r8 = 1;
    puVar16 = (undefined4 *)*param_2;
    iVar27 = 0;
    uVar19 = 1;
    iVar22 = 1;
    puVar18 = (undefined4 *)*param_1;
    uVar12 = 1;
  }
  else {
    uVar12 = param_2[4];
    local_148 = (size_t)(char)uVar12;
    if (0 < (int)local_148) {
      unaff_r8 = 1;
      iVar27 = 0;
      iVar22 = 1;
      puVar7 = param_2;
      piVar10 = param_1;
      do {
        iVar27 = iVar27 + 1;
        if ((piVar10[6] != iVar22) || (puVar7[6] != unaff_r8)) goto LAB_00070c24;
        piVar9 = piVar10 + 7;
        piVar31 = piVar10 + 8;
        puVar11 = puVar7 + 8;
        piVar10 = piVar10 + 3;
        puVar1 = puVar7 + 7;
        puVar7 = puVar7 + 3;
        iVar22 = (*piVar31 - *piVar9) * iVar22 + iVar22;
        unaff_r8 = (*puVar11 - *puVar1) * unaff_r8 + unaff_r8;
      } while (local_148 != iVar27);
    }
    if ((int)local_148 <= param_4) {
      unaff_r8 = 1;
    }
    local_dc[0] = 1;
    uVar19 = 0xc;
    if ((int)local_148 <= param_4) {
      uVar19 = unaff_r8;
    }
    local_118[0] = 1;
    uVar3 = param_2[iVar5 * 3 + 6];
    local_12c = uVar3 * param_3;
    iVar27 = (param_2[iVar5 * 3 + 8] - param_2[iVar5 * 3 + 7]) * uVar3 + uVar3;
    if (param_4 < (int)local_148) {
      piVar31 = aiStack_a4;
      piVar10 = &iStack_68;
      piVar9 = &local_11c;
      piVar8 = (int *)(uVar19 * param_4 + (int)param_1);
      local_150 = &uStack_e0;
      puVar7 = (uint *)((int)param_2 + uVar19 * param_4);
      do {
        puVar11 = puVar7 + 3;
        uVar3 = puVar7[6];
        iVar22 = piVar8[6];
        piVar10 = piVar10 + 1;
        *piVar10 = (puVar7[8] + 1) - puVar7[7];
        piVar8 = piVar8 + 3;
        piVar31 = piVar31 + 1;
        *piVar31 = 0;
        piVar9 = piVar9 + 1;
        *piVar9 = iVar22;
        local_150 = local_150 + 1;
        *local_150 = uVar3;
        puVar7 = puVar11;
      } while (puVar11 != (uint *)((int)(short)uVar19 * (int)(short)(char)uVar12 + (int)param_2));
      uVar19 = local_118[0];
      unaff_r8 = local_dc[0];
    }
    uVar12 = 1;
    local_148 = local_148 - iVar5;
    iVar22 = 1;
LAB_00070cb2:
    puVar16 = (undefined4 *)*param_2;
    puVar18 = (undefined4 *)*param_1;
    if (local_12c < iVar27 && -1 < local_12c) goto LAB_00070cea;
    if (iVar27 != 0) {
      __aeabi_idivmod(local_12c,iVar27);
      local_12c = extraout_r1_01;
      if (extraout_r1_01 < 0) {
        local_12c = extraout_r1_01 + iVar27;
      }
      goto LAB_00070cea;
    }
  }
  local_12c = 0;
LAB_00070cea:
  iVar5 = local_64[0];
  if (puVar18 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = iVar27 - local_12c;
  uVar20 = (uint)(iVar22 == 1 && uVar12 == 1);
  local_11c = uVar3 * iVar22 * 4;
  iVar25 = local_64[0] * unaff_r8;
  iVar27 = local_64[0] * uVar19;
LAB_00070d58:
  if (uVar20 == 0) goto LAB_00070df4;
  do {
    memcpy(puVar18,puVar16 + local_12c,uVar3 * 4);
    memcpy(puVar18 + uVar3,puVar16,local_12c * 4);
    while( true ) {
      puVar18 = puVar18 + uVar19;
      aiStack_a4[1] = aiStack_a4[1] + 1;
      puVar16 = puVar16 + unaff_r8;
      if (aiStack_a4[1] != iVar5) goto LAB_00070d58;
      aiStack_a4[1] = 0;
      puVar16 = puVar16 + -iVar25;
      if ((int)local_148 < 3) {
        return;
      }
      puVar7 = local_118;
      puVar11 = local_dc;
      piVar10 = local_64;
      piVar9 = aiStack_a4 + 2;
      iVar17 = iVar27;
      while( true ) {
        puVar11 = puVar11 + 1;
        piVar10 = piVar10 + 1;
        puVar7 = puVar7 + 1;
        iVar24 = *piVar10;
        iVar4 = *piVar9 + 1;
        uVar13 = *puVar11;
        puVar18 = puVar18 + (*puVar7 - iVar17);
        iVar17 = iVar4 * *puVar7;
        puVar16 = puVar16 + uVar13;
        piVar31 = piVar9 + 1;
        *piVar9 = iVar4;
        if (iVar4 != iVar24) break;
        puVar16 = puVar16 + -(iVar4 * uVar13);
        *piVar9 = 0;
        piVar9 = piVar31;
        if (piVar31 == aiStack_a4 + local_148) {
          return;
        }
      }
      if (uVar20 != 0) break;
LAB_00070df4:
      puVar14 = (undefined4 *)(uVar12 * 4 * local_12c + (int)puVar16);
      if ((int)uVar3 < 1) {
        puVar14 = puVar18;
      }
      else {
        puVar2 = puVar18;
        uVar13 = uVar20;
        do {
          uVar26 = *puVar14;
          uVar13 = uVar13 + 1;
          puVar14 = puVar14 + uVar12;
          *puVar2 = uVar26;
          puVar2 = puVar2 + iVar22;
        } while (uVar13 != uVar3);
        puVar14 = (undefined4 *)((int)puVar18 + local_11c);
      }
      if (0 < local_12c) {
        iVar17 = 0;
        puVar2 = puVar16;
        do {
          uVar26 = *puVar2;
          iVar17 = iVar17 + 1;
          puVar2 = puVar2 + uVar12;
          *puVar14 = uVar26;
          puVar14 = puVar14 + iVar22;
        } while (iVar17 != local_12c);
      }
    }
  } while( true );
}
