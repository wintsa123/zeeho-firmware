// 功能：实现 GOMP_taskloop：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0002fc08、FUN_0002fbec、GOMP_taskgroup_start、GOMP_taskgroup_reduction_register，操作全局量 LAB_0002281a、LAB_00022570，根据条件分支处理，包含循环遍历。
// 名称：GOMP_taskloop
// 地址：0x224d4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskloop(code *param_1,uint *param_2,undefined4 **param_3,uint *param_4,int param_5,
                  uint param_6,undefined4 **param_7,undefined4 *param_8,uint param_9,int param_10,
                  undefined4 **param_11)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 **ppuVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined4 **ppuVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 *puVar20;
  void *__ptr;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  undefined4 **ppuVar24;
  uint *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar28;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  int *local_e4;
  uint local_e0;
  undefined1 *local_dc;
  uint *local_d8;
  undefined1 *local_d4;
  uint *local_d0;
  int *local_cc;
  uint local_c8;
  uint *local_c4;
  uint *local_c0;
  uint *local_bc;
  undefined4 **local_b8;
  undefined4 *local_b4;
  undefined4 **local_b0;
  code *local_ac;
  undefined4 **local_a8;
  undefined4 **local_a4;
  undefined4 *local_9c;
  undefined4 **local_98 [2];
  undefined4 **local_90;
  undefined4 **ppuStack_8c;
  undefined4 **local_88;
  undefined4 **ppuStack_84;
  undefined4 **local_80;
  undefined4 **local_7c;
  undefined4 **local_78;
  undefined4 *local_70;
  uint local_54 [9];
  undefined4 local_30;
  undefined4 **local_2c;

  iVar23 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_c0 = *(uint **)(iVar23 + 8);
  if ((local_c0 != (uint *)0x0) && ((int)(local_c0[0x21] << 0x1d) < 0)) {
    return;
  }
  if ((int)param_11 < 1) {
    if ((int)param_9 <= param_10) {
      return;
    }
    iVar2 = (int)param_11 + 1;
  }
  else {
    if (param_10 <= (int)param_9) {
      return;
    }
    iVar2 = (int)param_11 + -1;
  }
  local_a4 = (undefined4 **)(param_10 - param_9);
  local_bc = param_4;
  local_b8 = param_3;
  local_ac = param_1;
  ppuVar3 = (undefined4 **)FUN_0002fc08(iVar2 + (int)local_a4,param_11);
  local_b0 = ppuVar3;
  if ((int)(param_6 << 0x16) < 0) {
    uVar28 = FUN_0002fbec(ppuVar3,param_7);
    local_a8 = (undefined4 **)uVar28;
    if (local_a8 < (undefined4 **)0x2) {
LAB_0002281a:
      local_a8 = (undefined4 **)0x1;
    }
    else if (local_a8 < param_7) {
      uVar28 = FUN_0002fbec(local_b0,local_a8);
      iVar2 = (int)((ulonglong)uVar28 >> 0x20);
      local_a4 = (undefined4 **)((int)param_11 * (int)uVar28);
      if (iVar2 != 0) {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)(iVar2 + -1);
      }
    }
    else {
      local_a4 = (undefined4 **)((int)param_11 * (int)param_7);
      if (ppuVar3 != (undefined4 **)((int)local_a8 * (int)param_7)) {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)((int)((ulonglong)uVar28 >> 0x20) + -1);
      }
    }
LAB_00022570:
    if ((param_6 & 0x800) != 0) goto LAB_0002257e;
LAB_000227f6:
    local_c8 = param_6 & 0x800;
    GOMP_taskgroup_start();
    if ((int)(param_6 << 0x13) < 0) {
      GOMP_taskgroup_reduction_register(param_2[2]);
    }
LAB_0002258a:
    uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
    if (local_c0 == (uint *)0x0) {
      uVar15 = 1;
    }
    local_b4 = DAT_000423c0;
    if ((int)param_8 <= (int)DAT_000423c0) {
      local_b4 = param_8;
    }
    if (uVar15 == 0) {
      iVar2 = *(int *)(iVar23 + 0x30);
      if (iVar2 != 0) goto LAB_000229c0;
LAB_000229ca:
      if (local_c0[0x145] + (int)local_a8 <= *local_c0 * 0x40) {
        local_cc = *(int **)(iVar2 + 0x14);
        iVar5 = -((int)local_a8 * 4 + 7U & 0xfffffff8);
        local_e8 = (undefined1 *)((int)local_98 + iVar5 + -0x58);
        local_ec = (undefined1 *)&iStack_f0;
        if (local_a8 != (undefined4 **)0x0) {
          local_d8 = (uint *)((param_6 & 3) >> 1);
          local_dc = (undefined1 *)(param_5 + 0x73);
          local_d4 = (undefined1 *)((int)local_bc + (int)local_dc);
          local_e0 = -param_5;
          local_e4 = &DAT_000421d0;
          local_c4 = (uint *)((int)local_98 + iVar5 + -0x5c);
          ppuVar3 = (undefined4 **)0x0;
          local_ec = (undefined1 *)&iStack_f0;
          local_e8 = (undefined1 *)((int)local_98 + iVar5 + -0x58);
          local_d0 = param_2;
          do {
            piVar10 = (int *)FUN_00019d80(local_d4);
            puVar20 = local_dc;
            puVar21 = local_c4 + 1;
            *puVar21 = (uint)piVar10;
            puVar22 = (uint *)((uint)((int)piVar10 + (int)puVar20) & local_e0);
            piVar7 = local_e4;
            if (*(int *)(iVar23 + 0x30) != 0) {
              piVar7 = (int *)(*(int *)(iVar23 + 0x30) + 0x48);
            }
            iVar5 = *piVar7;
            iVar8 = piVar7[1];
            iVar13 = piVar7[2];
            iVar19 = piVar7[3];
            *piVar10 = iVar2;
            piVar10[0x12] = iVar5;
            piVar10[0x13] = iVar8;
            piVar10[0x14] = iVar13;
            piVar10[0x15] = iVar19;
            iVar5 = piVar7[5];
            iVar8 = piVar7[6];
            piVar10[0x16] = piVar7[4];
            piVar10[0x17] = iVar5;
            piVar10[0x18] = iVar8;
            piVar10[0x1c] = 0;
            uVar1 = *(undefined1 *)(iVar2 + 0x70);
            piVar10[8] = 0;
            *(undefined1 *)(piVar10 + 0x1c) = uVar1;
            piVar10[0xb] = (int)local_b4;
            piVar10[1] = 0;
            piVar10[5] = (int)local_cc;
            piVar10[3] = 0;
            piVar10[4] = 0;
            piVar10[6] = 0;
            piVar10[7] = 0;
            piVar10[9] = 0;
            piVar10[0x1b] = 1;
            *(int **)(iVar23 + 0x30) = piVar10;
            local_c4 = puVar21;
            if (local_b8 == (undefined4 **)0x0) {
              memcpy(puVar22,local_d0,(size_t)local_bc);
            }
            else {
              (*(code *)local_b8)(puVar22,local_d0);
              *(undefined1 *)((int)piVar10 + 0x72) = 1;
            }
            *puVar22 = param_9;
            param_9 = param_9 + (int)local_a4;
            puVar22[1] = param_9;
            bVar27 = local_b0 == ppuVar3;
            ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
            if (bVar27) {
              local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
            }
            piVar10[0x1b] = 2;
            *(int *)(iVar23 + 0x30) = iVar2;
            piVar10[0x19] = (int)local_ac;
            piVar10[0x1a] = (int)puVar22;
            *(char *)((int)piVar10 + 0x71) = (char)local_d8;
          } while (local_a8 != ppuVar3);
        }
        local_bc = local_c0 + 0x140;
        do {
          ExclusiveAccess(local_bc);
          bVar27 = *local_bc == 0;
          if (!bVar27) goto LAB_0002284e;
          bVar27 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar27);
        *local_bc = 1;
        DataMemoryBarrier(0x1b);
        bVar27 = true;
LAB_0002284e:
        if (!bVar27) {
          FUN_000258e4(local_bc);
        }
        puVar26 = local_b4;
        puVar21 = local_c0;
        piVar7 = local_cc;
        if (local_b8 == (undefined4 **)0x0) {
          bVar14 = DAT_000423bc & 1;
        }
        else {
          bVar14 = 0;
        }
        if (bVar14 == 0) {
          if (local_cc != (int *)0x0) {
LAB_00022870:
            local_cc[8] = local_cc[8] + (int)local_a8;
          }
        }
        else {
          if ((int)(local_c0[0x21] << 0x1d) < 0) {
LAB_0002273c:
            FUN_0001f384(local_bc);
            if (local_a8 != (undefined4 **)0x0) {
              ppuVar3 = (undefined4 **)0x0;
              puVar26 = (undefined4 *)(local_e8 + -4);
              do {
                puVar26 = puVar26 + 1;
                __ptr = (void *)*puVar26;
                ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
                pvVar4 = *(void **)((int)__ptr + 0x1c);
                if (pvVar4 != (void *)0x0) {
                  free(pvVar4);
                }
                free(__ptr);
              } while (local_a8 != ppuVar3);
            }
            if (local_c8 == 0) {
              GOMP_taskgroup_end();
              return;
            }
            return;
          }
          if (local_cc != (int *)0x0) {
            if ((*(char *)((int)local_cc + 0x19) != '\0') ||
               (((*(char *)((int)local_cc + 0x1a) != '\0' && (*local_cc != 0)) &&
                (*(char *)(*local_cc + 0x19) != '\0')))) goto LAB_0002273c;
            goto LAB_00022870;
          }
        }
        if (local_a8 != (undefined4 **)0x0) {
          local_a4 = &local_9c;
          ppuVar3 = (undefined4 **)0x0;
          piVar10 = (int *)(local_e8 + -4);
          local_ac = (code *)(iVar2 + 4);
          do {
            piVar10 = piVar10 + 1;
            iVar23 = *piVar10;
            if (*(undefined4 ***)(iVar2 + 4) == (undefined4 **)0x0) {
              if (0 < (int)puVar26) {
                if (*(int *)(iVar2 + 0xc) != 0) {
                  local_b0 = *(undefined4 ***)(iVar2 + 4);
                  puVar18 = (undefined4 *)FUN_00019d80(0x14);
                  uVar12 = *(undefined4 *)(iVar2 + 0xc);
                  puVar18[2] = *(undefined4 *)(iVar2 + 0x10);
                  *puVar18 = local_b0;
                  puVar18[1] = uVar12;
                  puVar18[3] = local_b0;
                  puVar18[4] = local_b0;
                  FUN_0002e41c(local_ac,puVar18);
                  *(undefined4 ***)(iVar2 + 0xc) = local_b0;
                  if (*(int *)(iVar2 + 4) != 0) goto LAB_00022cb2;
                }
                goto LAB_00022f4c;
              }
              iVar5 = *(int *)(iVar2 + 0xc);
              iVar8 = iVar23 + 0x38;
              if (iVar5 == 0) {
                *(int *)(iVar23 + 0x38) = iVar8;
                *(int *)(iVar23 + 0x3c) = iVar8;
                *(int *)(iVar2 + 0xc) = iVar8;
              }
              else {
                uVar12 = *(undefined4 *)(iVar5 + 4);
                *(int *)(iVar23 + 0x38) = iVar5;
                *(undefined4 *)(iVar23 + 0x3c) = uVar12;
                *(int *)(iVar2 + 0xc) = iVar8;
                *(int *)(*(int *)(iVar23 + 0x38) + 4) = iVar8;
                **(int **)(iVar23 + 0x3c) = iVar8;
              }
            }
            else {
LAB_00022cb2:
              local_9c = puVar26;
              ppuVar24 = (undefined4 **)FUN_0002e4a4(local_ac,local_a4);
              if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022f4c:
                local_b0 = (undefined4 **)FUN_00019d80(0x14);
                local_b0[3] = (undefined4 *)0x0;
                local_b0[4] = (undefined4 *)0x0;
                *local_b0 = puVar26;
                local_b0[1] = (undefined4 *)0x0;
                local_b0[2] = (undefined4 *)0x0;
                FUN_0002e41c(local_ac);
                ppuVar24 = local_b0;
              }
              puVar18 = ppuVar24[1];
              puVar9 = (undefined4 *)(iVar23 + 0x38);
              if (puVar18 == (undefined4 *)0x0) {
                *(undefined4 **)(iVar23 + 0x38) = puVar9;
                *(undefined4 **)(iVar23 + 0x3c) = puVar9;
                ppuVar24[1] = puVar9;
              }
              else {
                uVar12 = puVar18[1];
                *(undefined4 **)(iVar23 + 0x38) = puVar18;
                *(undefined4 *)(iVar23 + 0x3c) = uVar12;
                ppuVar24[1] = puVar9;
                *(undefined4 **)(*(int *)(iVar23 + 0x38) + 4) = puVar9;
                **(uint **)(iVar23 + 0x3c) = (uint)puVar9;
              }
            }
            if (piVar7 == (int *)0x0) {
LAB_00022baa:
              ppuVar24 = (undefined4 **)(puVar21 + 0x141);
              if ((undefined4 *)puVar21[0x141] != (undefined4 *)0x0) goto LAB_00022c34;
              if (0 < (int)puVar26) {
                local_b0 = ppuVar24;
                if (puVar21[0x143] != 0) {
                  local_b4 = (undefined4 *)puVar21[0x141];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  uVar15 = puVar21[0x143];
                  piVar6[2] = puVar21[0x144];
                  piVar6[3] = (int)local_b4;
                  piVar6[4] = (int)local_b4;
                  *piVar6 = (int)local_b4;
                  piVar6[1] = uVar15;
                  FUN_0002e41c(local_b0,piVar6);
                  puVar21[0x143] = (uint)local_b4;
                  ppuVar24 = local_b0;
                  if (puVar21[0x141] != 0) goto LAB_00022c34;
                }
                goto LAB_00022bfa;
              }
LAB_00022918:
              puVar18 = (undefined4 *)puVar21[0x143];
              uVar15 = iVar23 + 0x30;
              if (puVar18 != (undefined4 *)0x0) goto LAB_00022926;
              *(uint *)(iVar23 + 0x30) = uVar15;
              *(uint *)(iVar23 + 0x34) = uVar15;
              puVar21[0x143] = uVar15;
            }
            else {
              ppuVar24 = (undefined4 **)(piVar7 + 1);
              if ((undefined4 *)piVar7[1] != (undefined4 *)0x0) {
LAB_00022b78:
                local_9c = puVar26;
                local_b0 = ppuVar24;
                ppuVar24 = (undefined4 **)FUN_0002e4a4(ppuVar24,local_a4);
                if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022ff8:
                  ppuVar17 = (undefined4 **)FUN_00019d80(0x14);
                  ppuVar24 = local_b0;
                  ppuVar17[3] = (undefined4 *)0x0;
                  ppuVar17[4] = (undefined4 *)0x0;
                  *ppuVar17 = puVar26;
                  ppuVar17[1] = (undefined4 *)0x0;
                  ppuVar17[2] = (undefined4 *)0x0;
                  local_b0 = ppuVar17;
                  FUN_0002e41c(ppuVar24);
                  ppuVar24 = local_b0;
                }
                puVar18 = ppuVar24[1];
                puVar9 = (undefined4 *)(iVar23 + 0x40);
                if (puVar18 == (undefined4 *)0x0) {
                  *(undefined4 **)(iVar23 + 0x40) = puVar9;
                  *(undefined4 **)(iVar23 + 0x44) = puVar9;
                  ppuVar24[1] = puVar9;
                }
                else {
                  uVar12 = puVar18[1];
                  *(undefined4 **)(iVar23 + 0x40) = puVar18;
                  *(undefined4 *)(iVar23 + 0x44) = uVar12;
                  ppuVar24[1] = puVar9;
                  *(undefined4 **)(*(int *)(iVar23 + 0x40) + 4) = puVar9;
                  **(uint **)(iVar23 + 0x44) = (uint)puVar9;
                }
                goto LAB_00022baa;
              }
              if (0 < (int)puVar26) {
                local_b0 = ppuVar24;
                if (piVar7[3] != 0) {
                  local_b4 = (undefined4 *)piVar7[1];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  iVar5 = piVar7[3];
                  piVar6[2] = piVar7[4];
                  piVar6[3] = (int)local_b4;
                  piVar6[4] = (int)local_b4;
                  *piVar6 = (int)local_b4;
                  piVar6[1] = iVar5;
                  FUN_0002e41c(local_b0,piVar6);
                  piVar7[3] = (int)local_b4;
                  ppuVar24 = local_b0;
                  if (piVar7[1] != 0) goto LAB_00022b78;
                }
                goto LAB_00022ff8;
              }
              iVar5 = piVar7[3];
              iVar8 = iVar23 + 0x40;
              if (iVar5 == 0) {
                *(int *)(iVar23 + 0x40) = iVar8;
                *(int *)(iVar23 + 0x44) = iVar8;
                piVar7[3] = iVar8;
              }
              else {
                uVar12 = *(undefined4 *)(iVar5 + 4);
                *(int *)(iVar23 + 0x40) = iVar5;
                *(undefined4 *)(iVar23 + 0x44) = uVar12;
                piVar7[3] = iVar8;
                *(int *)(*(int *)(iVar23 + 0x40) + 4) = iVar8;
                **(int **)(iVar23 + 0x44) = iVar8;
              }
              ppuVar24 = (undefined4 **)(puVar21 + 0x141);
              if (puVar21[0x141] == 0) goto LAB_00022918;
LAB_00022c34:
              local_9c = puVar26;
              local_b0 = ppuVar24;
              ppuVar24 = (undefined4 **)FUN_0002e4a4(ppuVar24,local_a4);
              if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022bfa:
                ppuVar17 = (undefined4 **)FUN_00019d80(0x14);
                ppuVar24 = local_b0;
                ppuVar17[3] = (undefined4 *)0x0;
                ppuVar17[4] = (undefined4 *)0x0;
                *ppuVar17 = puVar26;
                ppuVar17[1] = (undefined4 *)0x0;
                ppuVar17[2] = (undefined4 *)0x0;
                local_b0 = ppuVar17;
                FUN_0002e41c(ppuVar24);
                ppuVar24 = local_b0;
              }
              puVar18 = ppuVar24[1];
              puVar9 = (undefined4 *)(iVar23 + 0x30);
              if (puVar18 == (undefined4 *)0x0) {
                *(undefined4 **)(iVar23 + 0x30) = puVar9;
                *(undefined4 **)(iVar23 + 0x34) = puVar9;
                ppuVar24[1] = puVar9;
              }
              else {
LAB_00022926:
                uVar12 = puVar18[1];
                puVar22 = (uint *)(iVar23 + 0x30);
                *puVar22 = (uint)puVar18;
                *(undefined4 *)(iVar23 + 0x34) = uVar12;
                puVar18[1] = puVar22;
                **(int **)(iVar23 + 0x34) = (int)puVar22;
              }
            }
            ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
            puVar21[0x146] = puVar21[0x146] + 1;
            puVar21[0x145] = puVar21[0x145] + 1;
          } while (local_a8 != ppuVar3);
        }
        uVar15 = *(byte *)(iVar2 + 0x70) ^ 1;
        local_c0[0x21] = local_c0[0x21] | 1;
        if (local_c0[0x147] + uVar15 < *local_c0) {
          ppuVar3 = (undefined4 **)((*local_c0 - local_c0[0x147]) - uVar15);
          if (local_a8 <= ppuVar3) {
            ppuVar3 = local_a8;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_bc);
            uVar15 = *local_bc;
            bVar27 = (bool)hasExclusiveAccess(local_bc);
          } while (!bVar27);
          *local_bc = 0;
          if ((int)uVar15 < 0) {
            local_a4 = ppuVar3;
            FUN_00025a80(local_bc);
            ppuVar3 = local_a4;
          }
          if (ppuVar3 != (undefined4 **)0x0) {
            FUN_000260ec(local_c0 + 0x20);
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_bc);
            uVar15 = *local_bc;
            bVar27 = (bool)hasExclusiveAccess(local_bc);
          } while (!bVar27);
          *local_bc = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(local_bc);
          }
        }
        goto LAB_00022994;
      }
    }
  }
  else {
    local_a8 = ppuVar3;
    if (param_7 == (undefined4 **)0x0) {
      if (local_c0 == (uint *)0x0) {
        if ((undefined4 **)0x1 < ppuVar3) {
          local_a4 = (undefined4 **)((int)param_11 * (int)ppuVar3);
          goto LAB_0002281a;
        }
        local_a4 = param_11;
        goto LAB_00022570;
      }
      param_7 = (undefined4 **)*local_c0;
    }
    if (param_7 < ppuVar3) {
      uVar28 = FUN_0002fbec(ppuVar3,param_7);
      iVar2 = (int)((ulonglong)uVar28 >> 0x20);
      local_a4 = (undefined4 **)((int)param_11 * (int)uVar28);
      if (iVar2 == 0) {
        local_a8 = param_7;
      }
      else {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)(iVar2 + -1);
        local_a8 = param_7;
      }
      goto LAB_00022570;
    }
    local_a4 = param_11;
    if ((param_6 & 0x800) == 0) goto LAB_000227f6;
LAB_0002257e:
    local_c8 = param_6 & 0x800;
    if (DAT_000423bc == 0) goto LAB_0002258a;
    iVar2 = *(int *)(iVar23 + 0x30);
    local_b4 = DAT_000423c0;
    if (iVar2 == 0) {
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (local_c0 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b4 = param_8;
      }
      if (uVar15 == 0) goto LAB_000229ca;
    }
    else {
      piVar7 = *(int **)(iVar2 + 0x14);
      if (piVar7 != (int *)0x0) {
        if (*(char *)((int)piVar7 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar7 + 0x1a) != '\0') && (*piVar7 != 0)) &&
           (*(char *)(*piVar7 + 0x19) != '\0')) {
          return;
        }
      }
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (local_c0 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b4 = param_8;
      }
      if (uVar15 != 0) goto LAB_000225b6;
LAB_000229c0:
      if (*(char *)(iVar2 + 0x71) == '\0') goto LAB_000229ca;
    }
  }
LAB_000225b6:
  ppuVar3 = local_b8;
  if (local_b8 == (undefined4 **)0x0) {
    if (local_a8 != (undefined4 **)0x0) {
      local_bc = local_54;
      puVar26 = *(undefined4 **)(iVar23 + 0x30);
      local_c4 = &DAT_000421d0;
      local_b8 = &local_9c;
      ppuVar24 = (undefined4 **)0x0;
      do {
        puVar21 = puVar26 + 0x12;
        if (puVar26 == (undefined4 *)0x0) {
          puVar21 = local_c4;
        }
        uVar15 = puVar21[1];
        uVar11 = puVar21[2];
        uVar16 = puVar21[3];
        *local_bc = *puVar21;
        local_bc[1] = uVar15;
        local_bc[2] = uVar11;
        local_bc[3] = uVar16;
        uVar15 = puVar21[5];
        uVar11 = puVar21[6];
        local_7c = ppuVar3;
        local_88 = ppuVar3;
        ppuStack_84 = ppuVar3;
        local_bc[4] = puVar21[4];
        local_bc[5] = uVar15;
        local_bc[6] = uVar11;
        local_80 = ppuVar3;
        local_98[0] = ppuVar3;
        local_90 = ppuVar3;
        ppuStack_8c = ppuVar3;
        local_78 = ppuVar3;
        local_70 = local_b4;
        local_30 = 1;
        local_2c = ppuVar3;
        if (puVar26 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            local_2c = (undefined4 **)0x100;
          }
        }
        else {
          if ((*(char *)((int)puVar26 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            local_2c = (undefined4 **)0x100;
          }
          local_88 = (undefined4 **)puVar26[5];
          local_2c = (undefined4 **)CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar26 + 0x1c));
        }
        *(undefined4 ***)(iVar23 + 0x30) = local_b8;
        *param_2 = param_9;
        param_9 = param_9 + (int)local_a4;
        param_2[1] = param_9;
        if (local_b0 == ppuVar24) {
          local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
        }
        local_9c = puVar26;
        (*local_ac)(param_2);
        if ((local_98[0] != (undefined4 **)0x0) || (local_90 != (undefined4 **)0x0)) {
          puVar21 = local_c0 + 0x140;
          do {
            ExclusiveAccess(puVar21);
            bVar27 = *puVar21 == 0;
            if (!bVar27) goto LAB_000226d4;
            bVar27 = (bool)hasExclusiveAccess(puVar21);
          } while (!bVar27);
          *puVar21 = 1;
          DataMemoryBarrier(0x1b);
          bVar27 = true;
LAB_000226d4:
          if (!bVar27) {
            FUN_000258e4(puVar21);
          }
          if (local_98[0] == (undefined4 **)0x0) {
            if (local_90 != (undefined4 **)0x0) {
              ppuVar17 = local_90;
              do {
                ppuVar17[-0xe] = (undefined4 *)0x0;
                ppuVar17 = (undefined4 **)*ppuVar17;
              } while (local_90 != ppuVar17);
            }
          }
          else {
            FUN_0001eddc(local_98);
            local_98[0] = ppuVar3;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar21);
            uVar15 = *puVar21;
            bVar27 = (bool)hasExclusiveAccess(puVar21);
          } while (!bVar27);
          *puVar21 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar21);
          }
        }
        puVar26 = *(undefined4 **)(iVar23 + 0x30);
        pvVar4 = (void *)puVar26[7];
        if (pvVar4 != (void *)0x0) {
          free(pvVar4);
        }
        ppuVar24 = (undefined4 **)((int)ppuVar24 + 1);
        puVar26 = (undefined4 *)*puVar26;
        *(undefined4 **)(iVar23 + 0x30) = puVar26;
      } while (local_a8 != ppuVar24);
    }
  }
  else {
    local_bc = (uint *)((int)local_bc + param_5 + -1 & -param_5);
    iVar2 = -((int)local_a8 * 0x74 + 7U & 0xfffffff8);
    piVar7 = (int *)((int)local_98 + iVar2 + -0x58);
    puVar21 = *(uint **)(iVar23 + 0x30);
    local_d8 = (uint *)((int)local_98 +
                        param_5 + -1 +
                        (iVar2 - ((int)local_a8 * (int)local_bc + param_5 + -1 + 7U & 0xfffffff8)) +
                        -0x58 & -param_5);
    local_d4 = (undefined1 *)&iStack_f0;
    local_c4 = puVar21;
    if (local_a8 != (undefined4 **)0x0) {
      local_cc = (int *)((int)local_98 + (int)local_a8 * 0x74 + iVar2 + -0x58);
      local_d0 = &DAT_000421d0;
      puVar22 = local_d8;
      local_dc = (undefined1 *)((int)local_98 + iVar2 + -0x58);
      local_d4 = (undefined1 *)&iStack_f0;
      while( true ) {
        puVar25 = puVar21 + 0x12;
        if (puVar21 == (uint *)0x0) {
          puVar25 = local_d0;
        }
        *piVar7 = (int)local_c4;
        uVar15 = puVar25[1];
        uVar11 = puVar25[2];
        uVar16 = puVar25[3];
        piVar7[0x12] = *puVar25;
        piVar7[0x13] = uVar15;
        piVar7[0x14] = uVar11;
        piVar7[0x15] = uVar16;
        uVar15 = puVar25[5];
        uVar11 = puVar25[6];
        piVar7[0x16] = puVar25[4];
        piVar7[0x17] = uVar15;
        piVar7[0x18] = uVar11;
        piVar7[0xb] = (int)local_b4;
        piVar7[8] = 0;
        *(undefined1 *)(piVar7 + 0x1c) = 0;
        *(undefined1 *)((int)piVar7 + 0x71) = 0;
        *(undefined1 *)((int)piVar7 + 0x72) = 0;
        *(undefined1 *)((int)piVar7 + 0x73) = 0;
        piVar7[1] = 0;
        piVar7[3] = 0;
        piVar7[4] = 0;
        piVar7[5] = 0;
        piVar7[6] = 0;
        piVar7[7] = 0;
        piVar7[9] = 0;
        piVar7[0x1b] = 1;
        if (puVar21 == (uint *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            *(undefined1 *)((int)piVar7 + 0x71) = 1;
          }
        }
        else {
          if ((*(char *)((int)puVar21 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            *(undefined1 *)((int)piVar7 + 0x71) = 1;
          }
          uVar15 = puVar21[5];
          *(char *)(piVar7 + 0x1c) = (char)puVar21[0x1c];
          piVar7[5] = uVar15;
        }
        puVar25 = (uint *)((int)puVar22 + (int)local_bc);
        *(int **)(iVar23 + 0x30) = piVar7;
        piVar7 = piVar7 + 0x1d;
        (*(code *)ppuVar3)(puVar22,param_2);
        if (local_cc == piVar7) break;
        puVar21 = *(uint **)(iVar23 + 0x30);
        puVar22 = puVar25;
      }
      ppuVar3 = (undefined4 **)0x0;
      puVar22 = local_c0 + 0x140;
      puVar20 = local_dc;
      puVar21 = local_d8;
      do {
        *(undefined1 **)(iVar23 + 0x30) = puVar20;
        *puVar21 = param_9;
        param_9 = param_9 + (int)local_a4;
        puVar21[1] = param_9;
        if (local_b0 == ppuVar3) {
          local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
        }
        local_b4 = (undefined4 *)(puVar20 + 4);
        (*local_ac)(puVar21);
        puVar21 = (uint *)((int)puVar21 + (int)local_bc);
        if ((*(int *)(puVar20 + 4) != 0) || (*(int *)(puVar20 + 0xc) != 0)) {
          do {
            ExclusiveAccess(puVar22);
            bVar27 = *puVar22 == 0;
            if (!bVar27) goto LAB_00022ef4;
            bVar27 = (bool)hasExclusiveAccess(puVar22);
          } while (!bVar27);
          *puVar22 = 1;
          DataMemoryBarrier(0x1b);
          bVar27 = true;
LAB_00022ef4:
          if (!bVar27) {
            FUN_000258e4(puVar22);
          }
          if (*(int *)(puVar20 + 4) == 0) {
            piVar7 = *(int **)(puVar20 + 0xc);
            if (piVar7 != (int *)0x0) {
              piVar10 = piVar7;
              do {
                piVar10[-0xe] = 0;
                piVar10 = (int *)*piVar10;
              } while (piVar7 != piVar10);
            }
          }
          else {
            FUN_0001eddc(puVar20 + 4);
            *(undefined4 *)(puVar20 + 4) = 0;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar22);
            uVar15 = *puVar22;
            bVar27 = (bool)hasExclusiveAccess(puVar22);
          } while (!bVar27);
          *puVar22 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar22);
          }
        }
        puVar26 = *(undefined4 **)(iVar23 + 0x30);
        if ((void *)puVar26[7] != (void *)0x0) {
          local_b4 = puVar26;
          free((void *)puVar26[7]);
          puVar26 = local_b4;
        }
        ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
        puVar20 = puVar20 + 0x74;
        *(undefined4 *)(iVar23 + 0x30) = *puVar26;
      } while (local_a8 != ppuVar3);
    }
  }
LAB_00022994:
  if (local_c8 == 0) {
    GOMP_taskgroup_end();
    return;
  }
  return;
}
