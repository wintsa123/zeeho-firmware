// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000356fc、FUN_00025ccc、FUN_000201fc、FUN_000355e4、FUN_00020450，使用字符串 "expected %d columns for \'%s\' but got %d"，并访问全局量 LAB_0004a258，根据条件分支处理。
// 名称：FUN_00049fe0
// 地址：0x49fe0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00049fe0(int *param_1,int *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  void *__dest;
  uint uVar9;
  char *pcVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  byte bVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  int iVar30;
  byte *pbVar31;
  int *piVar32;
  int iVar33;
  undefined4 *puVar34;
  int *piVar35;
  int iVar36;
  uint uVar37;
  byte *pbVar38;
  int iVar39;
  byte *pbVar40;
  bool bVar41;
  int *local_108;
  int *local_104;
  int *local_f8;
  int local_f4;
  int local_f0;
  int *local_ec;
  undefined1 *local_e8;
  uint local_e4;
  undefined1 *local_d8;
  int local_d4;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  int *local_98;
  int local_94;
  int iStack_90;
  uint local_8c;
  uint local_88;
  int iStack_84;
  uint local_80;
  undefined4 local_7c;
  int *local_78;
  int *local_74;
  int local_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  int *local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int *local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int *local_30;
  int aiStack_2c [2];

  iVar12 = param_1[0x69];
  param_1[0x69] = param_1[0x6a];
  param_1[0x6a] = param_1[0x6a] + 1;
  if ((((param_2 == (int *)0x0) || (iVar36 = *param_1, *(char *)(iVar36 + 0x45) != '\0')) ||
      (param_1[9] != 0)) || (iVar3 = FUN_000356fc(param_1,0x15,0,0,0), iVar3 != 0)) {
    return 1;
  }
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_48 = 0;
  local_40 = (int *)0x0;
  local_38 = 0;
  local_30 = (int *)0x0;
  iStack_44 = iStack_54;
  iStack_3c = iStack_54;
  iStack_34 = iStack_54;
  aiStack_2c[0] = iStack_54;
  if (*param_3 < 9) {
    if (param_2[0xb] != 0) {
      FUN_00025ccc(iVar36);
    }
    param_2[0xb] = 0;
    param_2[2] = param_2[2] & 0xfffffffe;
  }
  FUN_000201fc(param_1,param_2,0);
  iStack_90 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_7c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_98 = (int *)param_2[0xb];
  local_94 = 0;
  local_88 = 0;
  iStack_84 = iStack_90;
  local_80 = local_8c;
  if ((param_1[9] != 0) || (*(char *)(iVar36 + 0x45) != '\0')) goto LAB_0004a258;
  piVar35 = (int *)param_2[7];
  local_108 = (int *)((param_2[2] & 0xfU) >> 3);
  if (param_2[0xc] == 0) {
    iVar3 = 0;
    iVar30 = 0;
LAB_0004a0b8:
    if (*piVar35 <= iVar30) {
      local_f8 = (int *)param_1[2];
      if (local_f8 != (int *)0x0) goto LAB_0004a3d6;
      goto LAB_0004acf2;
    }
    puVar18 = (undefined4 *)piVar35[iVar30 * 0x12 + 7];
    if (puVar18 == (undefined4 *)0x0) goto LAB_0004a152;
    iVar3 = (int)*(short *)(piVar35[iVar30 * 0x12 + 6] + 0x22);
    if (iVar3 != *(int *)*puVar18) {
      uVar5 = 1;
      FUN_000355e4(param_1,"expected %d columns for \'%s\' but got %d",iVar3,
                   *(undefined4 *)piVar35[iVar30 * 0x12 + 6],*(int *)*puVar18);
      param_1[0x69] = iVar12;
      goto LAB_0004a260;
    }
    iVar3 = *param_1;
    if ((-1 < (int)((uint)*(ushort *)(iVar3 + 0x40) << 0x1f)) &&
       ((uVar37 = puVar18[2] & 8, uVar37 == 0 ||
        (((((local_108 == (int *)0x0 && (*piVar35 < 2)) &&
           ((param_2[8] == 0 || (-1 < *(int *)(param_2[8] + 4) << 10)))) &&
          ((*param_2 == 0 || (iVar4 = FUN_00020450(), -1 < iVar4 << 10)))) &&
         ((param_2[0xb] == 0 || (iVar4 = FUN_00020450(), -1 < iVar4 << 10)))))))) {
      iVar4 = piVar35[iVar30 * 0x12 + 7];
      if (*(int *)(iVar4 + 0x38) == 0) {
        if (*(int *)(iVar4 + 0x3c) == 0) {
          uVar9 = param_2[2];
          bVar41 = false;
          goto LAB_0004a284;
        }
      }
      else if (((param_2[0xe] == 0) && (*(int *)(iVar4 + 0x3c) == 0)) &&
              (uVar9 = param_2[2], -1 < (int)(uVar9 << 0x17))) {
        bVar41 = true;
LAB_0004a284:
        if (((**(int **)(iVar4 + 0x1c) != 0) && (-1 < (int)(*(uint *)(iVar4 + 8) << 0x1f))) &&
           ((!bVar41 || ((*piVar35 < 2 && (local_108 == (int *)0x0)))))) {
          if (uVar37 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar9 & 1;
          }
          if ((((uVar6 == 0) &&
               (((piVar7 = (int *)param_2[0xb], piVar7 == (int *)0x0 && (local_108 == (int *)0x0))
                || (*(int *)(iVar4 + 0x2c) == 0)))) &&
              ((!bVar41 || (param_2[8] == 0 && (uVar9 & 1) == 0)))) &&
             ((*(uint *)(iVar4 + 8) & 0x3000) == 0)) {
            if (-1 < (int)(uVar9 << 0x12)) {
              if (-1 < (int)((uint)*(byte *)(piVar35 + iVar30 * 0x12 + 0xb) << 0x1a)) {
                if (*(int *)(iVar4 + 0x30) == 0) goto LAB_0004a30c;
                if ((((*(int *)(iVar4 + 0x2c) == 0) && (local_108 == (int *)0x0)) &&
                    ((uVar9 & 1) == 0)) && (iVar20 = iVar4, *piVar35 == 1)) {
                  while ((*(uint *)(iVar20 + 8) & 9) == 0) {
                    if (*(int *)(iVar20 + 0x30) == 0) {
                      if (0 < **(int **)(iVar20 + 0x1c)) {
                        if (piVar7 == (int *)0x0) goto LAB_0004a30c;
                        iVar20 = 0;
                        goto LAB_0004b8d2;
                      }
                      break;
                    }
                    if ((*(char *)(iVar20 + 4) != 't') ||
                       (puVar18 = (undefined4 *)(iVar20 + 0x1c), iVar20 = *(int *)(iVar20 + 0x30),
                       *(int *)*puVar18 < 1)) break;
                  }
                }
              }
              goto LAB_0004a140;
            }
            if ((*(int *)(iVar4 + 0x30) == 0) &&
               (-1 < (int)((uint)*(byte *)(piVar35 + iVar30 * 0x12 + 0xb) << 0x1a))) {
LAB_0004a30c:
              iVar20 = param_1[0x70];
              iVar27 = piVar35[iVar30 * 0x12 + 0xd];
              param_1[0x70] = piVar35[iVar30 * 0x12 + 4];
              FUN_000356fc(param_1,0x15,0,0,0);
              param_1[0x70] = iVar20;
              for (iVar4 = *(int *)(iVar4 + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
                iVar22 = param_2[0xe];
                iVar13 = param_2[0xb];
                iVar14 = param_2[0xf];
                param_2[7] = 0;
                param_2[0xb] = 0;
                param_2[0xe] = 0;
                param_2[0xf] = 0;
                iVar33 = param_2[0xc];
                param_2[0xc] = 0;
                iVar20 = FUN_00027e74(iVar3,param_2);
                param_2[0xf] = iVar14;
                param_2[0xb] = iVar13;
                param_2[0xe] = iVar22;
                param_2[7] = (int)piVar35;
                *(undefined1 *)(param_2 + 1) = 0x74;
                if (iVar20 == 0) {
                  param_2[0xc] = iVar33;
                }
                else {
                  *(int *)(iVar20 + 0x30) = iVar33;
                  if (iVar33 != 0) {
                    *(int *)(iVar33 + 0x34) = iVar20;
                  }
                  *(int **)(iVar20 + 0x34) = param_2;
                  param_2[0xc] = iVar20;
                }
                if (*(char *)(iVar3 + 0x45) != '\0') goto LAB_0004b958;
              }
              puVar18 = (undefined4 *)piVar35[iVar30 * 0x12 + 7];
              FUN_0001cfe0(iVar3,piVar35[iVar30 * 0x12 + 3],0);
              FUN_0001cfe0(iVar3,piVar35[iVar30 * 0x12 + 4]);
              FUN_0001cfe0(iVar3,piVar35[iVar30 * 0x12 + 5]);
              iVar4 = piVar35[iVar30 * 0x12 + 6];
              piVar35[iVar30 * 0x12 + 3] = 0;
              piVar35[iVar30 * 0x12 + 4] = 0;
              piVar35[iVar30 * 0x12 + 5] = 0;
              piVar35[iVar30 * 0x12 + 7] = 0;
              if (iVar4 != 0) {
                if (*(short *)(iVar4 + 0x24) == 1) {
                  piVar7 = (int *)param_1[0x1f];
                  if ((int *)param_1[0x1f] == (int *)0x0) {
                    piVar7 = param_1;
                  }
                  *(int *)(iVar4 + 0x44) = piVar7[0x74];
                  piVar7[0x74] = iVar4;
                }
                else {
                  *(short *)(iVar4 + 0x24) = *(short *)(iVar4 + 0x24) + -1;
                }
                piVar35[iVar30 * 0x12 + 6] = 0;
              }
              piVar7 = param_2;
              puVar34 = puVar18;
              do {
                piVar19 = (int *)puVar34[7];
                iVar4 = piVar7[7];
                iVar20 = *piVar19;
                if (iVar4 == 0) {
                  iVar4 = FUN_0002e128(iVar3,0,0,0);
                  piVar7[7] = iVar4;
                  if (iVar4 == 0) break;
                  uVar2 = 0;
                }
                else {
                  uVar2 = (undefined1)piVar35[iVar30 * 0x12 + 0xb];
                }
                if (iVar20 < 2) {
                  if (iVar20 == 1) goto LAB_0004ba38;
                }
                else {
                  iVar4 = FUN_0002e03c(iVar3,iVar4,iVar20 + -1,iVar30 + 1);
                  piVar7[7] = iVar4;
                  if (*(char *)(iVar3 + 0x45) != '\0') break;
LAB_0004ba38:
                  piVar19 = piVar19 + 2;
                  iVar22 = 0;
                  iVar13 = iVar4 + iVar30 * 0x48;
                  do {
                    iVar22 = iVar22 + 1;
                    if (*(int *)(iVar13 + 0x3c) != 0) {
                      FUN_000208a8(iVar3);
                    }
                    __dest = (void *)(iVar13 + 8);
                    iVar13 = iVar13 + 0x48;
                    memcpy(__dest,piVar19,0x48);
                    memset(piVar19,0,0x48);
                    piVar19 = piVar19 + 0x12;
                  } while (iVar22 < iVar20);
                }
                *(undefined1 *)(iVar4 + iVar30 * 0x48 + 0x2c) = uVar2;
                piVar19 = (int *)*piVar7;
                iVar4 = *piVar19;
                if (0 < iVar4) {
                  iVar13 = 0;
                  iVar20 = piVar19[1];
                  iVar22 = 0;
                  do {
                    iVar22 = iVar22 + 1;
                    if (*(int *)(iVar20 + iVar13 + 4) == 0) {
                      FUN_0001d7d8(iVar3,*(undefined4 *)(iVar20 + iVar13 + 8));
                      uVar5 = FUN_00016e20();
                      iVar4 = *piVar19;
                      iVar20 = piVar19[1];
                      *(undefined4 *)(iVar20 + iVar13 + 4) = uVar5;
                    }
                    iVar13 = iVar13 + 0x14;
                  } while (iVar22 < iVar4);
                }
                piVar19 = (int *)puVar34[0xb];
                if (piVar19 != (int *)0x0) {
                  iVar4 = *piVar19;
                  if (0 < iVar4) {
                    iVar13 = piVar19[1];
                    iVar20 = iVar13;
                    do {
                      iVar22 = iVar20 + 0x14;
                      *(undefined2 *)(iVar20 + 0x10) = 0;
                      iVar20 = iVar22;
                    } while (iVar4 * 0x14 + iVar13 != iVar22);
                  }
                  piVar7[0xb] = (int)piVar19;
                  puVar34[0xb] = 0;
                }
                iVar4 = 0;
                if (puVar34[8] != 0) {
                  iVar4 = FUN_00027b68(iVar3,puVar34[8],0);
                }
                if (uVar37 == 0) {
                  iVar4 = FUN_00026098(iVar3,iVar4,piVar7[8]);
                  piVar7[8] = iVar4;
                }
                else {
                  iVar20 = piVar7[8];
                  piVar7[8] = iVar4;
                  piVar7[10] = iVar20;
                  uVar5 = 0;
                  if (puVar34[10] != 0) {
                    uVar5 = FUN_00027b68(iVar3,puVar34[10],0);
                  }
                  iVar4 = FUN_00026098(iVar3,uVar5,piVar7[10]);
                  uVar5 = puVar34[9];
                  piVar7[10] = iVar4;
                  iVar4 = FUN_00027d90(iVar3,uVar5,0);
                  piVar7[9] = iVar4;
                }
                FUN_000281a8(iVar3,piVar7,iVar27,*puVar34,0);
                iVar4 = puVar34[0xe];
                piVar7[2] = piVar7[2] | puVar34[2] & 1;
                if (iVar4 != 0) {
                  piVar7[0xe] = iVar4;
                  puVar34[0xe] = 0;
                }
                piVar7 = (int *)piVar7[0xc];
                puVar34 = (undefined4 *)puVar34[0xc];
              } while (piVar7 != (int *)0x0);
              if (puVar18 != (undefined4 *)0x0) {
                FUN_00025be8(iVar3,puVar18,1);
              }
LAB_0004b958:
              if (uVar37 == 0) {
                piVar35 = (int *)param_2[7];
                cVar1 = *(char *)(iVar36 + 0x45);
              }
              else {
                piVar35 = (int *)param_2[7];
                param_2[2] = param_2[2] | 8;
                local_108 = (int *)0x1;
                cVar1 = *(char *)(iVar36 + 0x45);
              }
              iVar30 = -1;
              if (cVar1 != '\0') goto LAB_0004a258;
            }
          }
        }
      }
    }
    goto LAB_0004a140;
  }
LAB_0004a15e:
  if (param_1[2] != 0) {
LAB_0004a168:
    uVar5 = FUN_00054208(param_1,param_2,param_3);
    param_1[0x69] = iVar12;
    return uVar5;
  }
LAB_0004acf2:
  local_f8 = (int *)FUN_0002cfcc(param_1);
  if (local_f8 == (int *)0x0) goto LAB_0004a258;
  if (param_2[0xc] != 0) goto LAB_0004a168;
LAB_0004a3d6:
  iVar3 = *piVar35;
  if (0 < iVar3) {
    iVar30 = 0;
    local_e8 = &DAT_0009a104;
    local_d8 = &DAT_0009a104;
    piVar7 = piVar35;
    do {
      iVar4 = piVar7[7];
      if (iVar4 != 0) {
        piVar19 = (int *)piVar7[8];
        if (piVar19 == (int *)0x0) {
          local_78 = piVar19;
          FUN_000203ec(param_2,&local_78);
          bVar17 = *(byte *)(piVar7 + 0xb);
          param_1[0x68] = param_1[0x68] + (int)local_78;
          if (-1 < (int)((uint)bVar17 << 0x1a)) {
            FUN_00028264(iVar36,iVar4,param_2[8],piVar7[0xd]);
          }
          if (((iVar30 == 0) && ((*piVar35 == 1 || ((*(byte *)(piVar35 + 0x1d) & 10) != 0)))) &&
             ((-1 < param_2[2] << 0x1e &&
              (piVar19 = (int *)(*(ushort *)(iVar36 + 0x40) & 0x100),
              (*(ushort *)(iVar36 + 0x40) & 0x100) == 0)))) {
            iVar20 = local_f8[0x22];
            iVar3 = param_1[0xb] + 1;
            param_1[0xb] = iVar3;
            piVar35[9] = iVar3;
            FUN_0002cf84(local_f8,0xf,iVar3,piVar19,iVar20 + 1);
            iVar3 = param_1[0x6a];
            local_70 = piVar35[9];
            piVar35[8] = iVar20 + 1;
            local_78 = (int *)CONCAT31(local_78._1_3_,0xd);
            *(char *)(piVar35 + 0xc) = (char)iVar3;
            local_74 = piVar19;
            piStack_6c = piVar19;
            piStack_68 = piVar19;
            FUN_00049fe0(param_1,iVar4,&local_78);
            bVar17 = *(byte *)((int)piVar35 + 0x2d);
            iVar3 = piVar35[9];
            *(undefined2 *)(piVar35[6] + 0x26) = *(undefined2 *)(iVar4 + 6);
            *(byte *)((int)piVar35 + 0x2d) = bVar17 | 0x10;
            piVar35[10] = (int)piStack_6c;
            FUN_0002cf84(local_f8,0x49,iVar3,piVar19,piVar19);
            iVar3 = local_f8[3];
            *(undefined1 *)(iVar3 + 0x13) = 0;
            *(int **)(iVar3 + 0x1c) = piVar19;
            if (iVar20 < 0) {
              iVar20 = local_f8[0x22] + -1;
            }
            if (*(char *)(*local_f8 + 0x45) == '\0') {
              puVar21 = (undefined1 *)(iVar20 * 0x14 + local_f8[0x16]);
            }
            else {
              puVar21 = local_d8;
            }
            *(int *)(puVar21 + 8) = local_f8[0x22];
            *(undefined1 *)((int)param_1 + 0x13) = 0;
            param_1[7] = 0;
          }
          else {
            iVar3 = param_1[0xb] + 1;
            param_1[0xb] = iVar3;
            piVar7[9] = iVar3;
            iVar3 = FUN_0002cf84(local_f8,0x4c,0,iVar3,0);
            piVar7[8] = iVar3 + 1;
            bVar17 = *(byte *)((int)piVar35 + iVar30 * 0x48 + 0x2d);
            piVar19 = (int *)(bVar17 & 8);
            if ((bVar17 & 8) == 0) {
              iVar20 = FUN_0002cf84(local_f8,0x14,piVar19,piVar19,piVar19);
              local_70 = piVar7[0xd];
              local_78 = (int *)CONCAT31(local_78._1_3_,0xc);
              *(char *)(piVar7 + 0xc) = (char)param_1[0x6a];
              local_74 = piVar19;
              piStack_6c = piVar19;
              piStack_68 = piVar19;
              FUN_00049fe0(param_1,iVar4,&local_78);
              *(undefined2 *)(piVar7[6] + 0x26) = *(undefined2 *)(iVar4 + 6);
              if (iVar20 != 0) {
                if (iVar20 < 0) {
                  iVar20 = local_f8[0x22] + -1;
                }
                if (*(char *)(*local_f8 + 0x45) == '\0') {
                  puVar21 = (undefined1 *)(iVar20 * 0x14 + local_f8[0x16]);
                }
                else {
                  puVar21 = &DAT_0009a104;
                }
                *(int *)(puVar21 + 8) = local_f8[0x22];
              }
            }
            else {
              local_70 = piVar7[0xd];
              local_78 = (int *)CONCAT31(local_78._1_3_,0xc);
              local_74 = (int *)0x0;
              piStack_6c = (int *)0x0;
              piStack_68 = (int *)0x0;
              *(char *)(piVar7 + 0xc) = (char)param_1[0x6a];
              FUN_00049fe0(param_1,iVar4,&local_78);
              *(undefined2 *)(piVar7[6] + 0x26) = *(undefined2 *)(iVar4 + 6);
            }
            uVar5 = FUN_0002cf84(local_f8,0x48,piVar7[9],0,0);
            if (iVar3 < 0) {
              iVar3 = local_f8[0x22] + -1;
            }
            if (*(char *)(*local_f8 + 0x45) == '\0') {
              puVar21 = (undefined1 *)(iVar3 * 0x14 + local_f8[0x16]);
            }
            else {
              puVar21 = local_e8;
            }
            *(undefined4 *)(puVar21 + 4) = uVar5;
            *(undefined1 *)((int)param_1 + 0x13) = 0;
            param_1[7] = 0;
          }
          if (*(byte *)(iVar36 + 0x45) != 0) {
            uVar5 = 1;
            param_1[0x69] = iVar12;
            goto LAB_0004a260;
          }
          local_a4 = (uint)*(byte *)(iVar36 + 0x45);
          FUN_000203ec(param_2,&local_a4);
          iVar3 = *piVar35;
          param_1[0x68] = param_1[0x68] - local_a4;
        }
        else {
          bVar17 = *(byte *)((int)piVar35 + iVar30 * 0x48 + 0x2d);
          if ((bVar17 & 0x10) == 0) {
            FUN_0002cf84(local_f8,0xe,piVar7[9],piVar19,bVar17 & 0x10);
            iVar3 = *piVar35;
          }
        }
      }
      iVar30 = iVar30 + 1;
      piVar7 = piVar7 + 0x12;
    } while (iVar30 < iVar3);
  }
  piVar7 = local_98;
  uVar37 = param_2[2];
  piVar19 = (int *)*param_2;
  local_a4 = CONCAT31(local_a4._1_3_,(char)uVar37) & 0xffffff01;
  local_104 = (int *)param_2[9];
  iVar3 = param_2[8];
  iVar30 = param_2[10];
  if ((uVar37 & 9) == 1) {
    iVar4 = FUN_000248d0(local_98,piVar19,0xffffffff);
    if (iVar4 == 0) {
      param_2[2] = uVar37 & 0xfffffffe;
      local_104 = (int *)FUN_00027d90(iVar36,piVar19,0);
      param_2[9] = (int)local_104;
      piVar7 = local_98;
    }
  }
  else {
  }
  if (piVar7 == (int *)0x0) {
    iStack_84 = -1;
  }
  else {
    uVar5 = FUN_0003ad0c(param_1,*piVar7,piVar7 + 1,0,*piVar19);
    iStack_90 = param_1[10];
    iVar20 = *local_98;
    iVar4 = *piVar19;
    param_1[10] = iStack_90 + 1;
    iVar4 = FUN_0002cf84(local_f8,0x6b,iStack_90,iVar20 + 1 + iVar4,0);
    FUN_000274a4(local_f8,iVar4,uVar5,0xfffffffa);
    iStack_84 = iVar4;
  }
  if (*param_3 == 0xc) {
    FUN_0002cf84(local_f8,0x6b,*(undefined4 *)(param_3 + 8),*piVar19,0);
  }
  uVar37 = FUN_0002ceb4(local_f8[3]);
  *(undefined2 *)((int)param_2 + 6) = 0x140;
  if (((param_2[3] == 0) && (FUN_0004d75c(param_1,param_2,uVar37), param_2[3] == 0)) &&
     (-1 < iStack_84)) {
    if (*(char *)(*local_f8 + 0x45) == '\0') {
      puVar21 = (undefined1 *)(iStack_84 * 0x14 + local_f8[0x16]);
    }
    else {
      puVar21 = &DAT_0009a104;
    }
    *puVar21 = 0x6c;
    local_7c = local_7c | 1;
  }
  if ((param_2[2] & 1U) == 0) {
    local_a4._0_2_ = (ushort)(byte)local_a4;
  }
  else {
    iVar4 = param_1[10];
    puVar18 = (undefined4 *)*param_2;
    param_1[10] = iVar4 + 1;
    local_a0 = iVar4;
    uVar5 = FUN_0003ad0c(param_1,*puVar18,puVar18 + 1,0,0);
    uVar8 = FUN_0002cf84(local_f8,0x6b,iVar4,0,0);
    FUN_000274a4(local_f8,uVar8,uVar5,0xfffffffa);
    if (0 < local_f8[0x22]) {
      *(undefined1 *)(local_f8[0x22] * 0x14 + local_f8[0x16] + -0x11) = 8;
    }
    local_a4._0_2_ = CONCAT11(3,(byte)local_a4);
    local_9c = uVar8;
  }
  uVar9 = (uint)local_108 ^ 1;
  if (local_104 != (int *)0x0) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    if (local_104 == (int *)0x0) {
      *(undefined2 *)((int)param_2 + 6) = 0;
      iVar4 = FUN_000248d0(0,local_98,0xffffffff);
      if (iVar4 == 0) {
        iVar4 = local_f8[3];
        local_ec = (int *)0x1;
      }
      else {
        iVar4 = local_f8[3];
        local_ec = local_104;
      }
      iVar20 = 0;
      local_e4 = FUN_0002ceb4(iVar4);
      local_48 = param_1[0xb];
      uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piStack_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    else {
      iVar20 = *(int *)*param_2;
      iVar4 = ((int *)*param_2)[1];
      if (0 < iVar20) {
        do {
          iVar20 = iVar20 + -1;
          *(undefined2 *)(iVar4 + 0x12) = 0;
          iVar4 = iVar4 + 0x14;
        } while (iVar20 != 0);
      }
      iVar20 = *local_104;
      iVar4 = local_104[1];
      if (0 < iVar20) {
        do {
          iVar20 = iVar20 + -1;
          *(undefined2 *)(iVar4 + 0x12) = 0;
          iVar4 = iVar4 + 0x14;
        } while (iVar20 != 0);
      }
      if (0x42 < *(short *)((int)param_2 + 6)) {
        *(undefined2 *)((int)param_2 + 6) = 0x42;
      }
      iVar4 = FUN_000248d0(local_104,local_98,0xffffffff);
      if (iVar4 != 0) {
        iVar20 = local_f8[3];
      }
      else {
        iVar20 = local_f8[3];
      }
      local_ec = (int *)(uint)(iVar4 == 0);
      local_e4 = FUN_0002ceb4(iVar20);
      local_48 = param_1[0xb];
      uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piStack_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar20 = *local_104;
    }
    local_48 = local_48 + 1;
    local_60 = 0;
    local_70 = 0;
    local_40 = local_104;
    local_78 = param_1;
    local_74 = piVar35;
    piStack_6c = &local_58;
    local_4c = iVar20;
    FUN_000201c8(&local_78,piVar19);
    FUN_000201c8(&local_78,local_98);
    if (iVar30 != 0) {
      FUN_00020194(&local_78,iVar30);
    }
    iStack_34 = local_38;
    if (0 < aiStack_2c[0]) {
      iVar4 = 0;
      uVar11 = (ushort)uStack_5c;
      do {
        uStack_5c = CONCAT22(uStack_5c._2_2_,uVar11) | 8;
        iVar20 = iVar4 + 1;
        FUN_000201c8(&local_78,*(undefined4 *)(local_30[iVar4 * 4] + 0x14));
        uVar11 = (ushort)uStack_5c & 0xfff7;
        uStack_5c = uStack_5c & 0xfffffff7;
        iVar4 = iVar20;
      } while (iVar20 < aiStack_2c[0]);
    }
    iStack_44 = param_1[0xb];
    if (*(char *)(iVar36 + 0x45) != '\0') goto LAB_0004a258;
    if (local_104 == (int *)0x0) {
      if (((param_2[8] == 0) && (*(int *)*param_2 == 1)) &&
         ((piVar7 = (int *)param_2[7], *piVar7 == 1 && (piVar7[7] == 0)))) {
        puVar18 = (undefined4 *)piVar7[6];
        pcVar10 = *(char **)((int *)*param_2)[1];
        if (((-1 < (int)((uint)*(byte *)((int)puVar18 + 0x2a) << 0x1b)) && (*pcVar10 == -0x67)) &&
           ((aiStack_2c[0] != 0 &&
            (((int)((uint)*(ushort *)(local_30[1] + 2) << 0x17) < 0 &&
             (-1 < *(int *)(pcVar10 + 4) << 0x1b)))))) {
          if (puVar18[0x10] == 0) {
            uVar5 = 0xfff0bdc0;
          }
          else {
            uVar5 = FUN_00020c88(*param_1);
          }
          iVar3 = param_1[10];
          uVar8 = puVar18[7];
          param_1[10] = iVar3 + 1;
          FUN_00049f00(param_1,uVar5);
          FUN_0002ce20(param_1,uVar5,puVar18[7],0,*puVar18);
          if ((int)((uint)*(byte *)((int)puVar18 + 0x2a) << 0x1a) < 0) {
            puVar25 = (undefined4 *)puVar18[2];
            puVar34 = puVar25;
            if (puVar25 != (undefined4 *)0x0) {
              do {
                if ((*(byte *)((int)puVar34 + 0x37) & 3) == 2) break;
                puVar34 = (undefined4 *)puVar34[5];
              } while (puVar34 != (undefined4 *)0x0);
              goto LAB_0004b114;
            }
LAB_0004b644:
            FUN_0002d008(local_f8,0x68,iVar3,uVar8,uVar5,1);
            FUN_0002cf84(local_f8,100,iVar3,local_30[2],0);
            FUN_0002cf84(local_f8,0x6f,iVar3,0,0);
            if (*(char *)((int)param_1 + 0x199) == '\x02') {
LAB_0004b682:
              iVar3 = *param_1;
              pcVar10 = "";
              uVar5 = *puVar18;
              puVar21 = &DAT_00082190;
LAB_0004b692:
              uVar5 = FUN_0003c380(iVar3,"SCAN TABLE %s%s%s",uVar5,pcVar10,puVar21);
              iVar3 = param_1[2];
              uVar8 = FUN_0002cf84(iVar3,0xa2,param_1[0x69],0,0);
              FUN_000274a4(iVar3,uVar8,uVar5,0xffffffff);
            }
          }
          else {
            puVar25 = (undefined4 *)puVar18[2];
            puVar34 = (undefined4 *)0x0;
            if (puVar25 == (undefined4 *)0x0) goto LAB_0004b644;
LAB_0004b114:
            do {
              if (-1 < (int)((uint)*(byte *)((int)puVar25 + 0x37) << 0x1d)) {
                if ((*(short *)(puVar25 + 0xc) < *(short *)(puVar18 + 10)) && (puVar25[9] == 0)) {
                  if (puVar34 == (undefined4 *)0x0) {
                    puVar34 = puVar25;
                  }
                  else if (*(short *)(puVar25 + 0xc) < *(short *)(puVar34 + 0xc)) {
                    puVar34 = puVar25;
                  }
                }
              }
              puVar25 = (undefined4 *)puVar25[5];
            } while (puVar25 != (undefined4 *)0x0);
            if (puVar34 == (undefined4 *)0x0) goto LAB_0004b644;
            uVar8 = puVar34[0xb];
            iVar4 = FUN_00038a14(param_1,puVar34);
            FUN_0002d008(local_f8,0x68,iVar3,uVar8,uVar5,1);
            if (iVar4 != 0) {
              FUN_000274a4(local_f8,0xffffffff,iVar4,0xfffffffa);
            }
            FUN_0002cf84(local_f8,100,iVar3,local_30[2],0);
            FUN_0002cf84(local_f8,0x6f,iVar3,0,0);
            if (*(char *)((int)param_1 + 0x199) == '\x02') {
              if (((int)((uint)*(byte *)((int)puVar18 + 0x2a) << 0x1a) < 0) &&
                 ((*(byte *)((int)puVar34 + 0x37) & 3) == 2)) goto LAB_0004b682;
              iVar3 = *param_1;
              uVar5 = *puVar18;
              puVar21 = (undefined1 *)*puVar34;
              pcVar10 = " USING COVERING INDEX ";
              goto LAB_0004b692;
            }
          }
          local_98 = (int *)0x0;
          FUN_0004e4fc(param_1,iVar30,local_e4,0x10);
          FUN_0004f4fc(param_1,param_2,*param_2,0xffffffff,0,0,param_3,local_e4,local_e4);
          goto LAB_0004b1ce;
        }
      }
      if ((param_2[10] == 0) && (aiStack_2c[0] == 1)) {
        piVar7 = *(int **)(*local_30 + 0x14);
        if ((piVar7 != (int *)0x0) && ((*piVar7 == 1 && (**(char **)piVar7[1] == -0x66)))) {
          pbVar31 = (byte *)(*(int *)(*local_30 + 8) + -1);
          pbVar38 = pbVar31;
          pbVar40 = &DAT_000802b4;
          do {
            pbVar38 = pbVar38 + 1;
            if ((&DAT_000842d0)[*pbVar38] != (&DAT_000842d0)[*pbVar40]) {
              pbVar38 = &DAT_000802b8;
              goto LAB_0004a1de;
            }
            local_108 = (int *)0x1;
            pbVar40 = pbVar40 + 1;
          } while (*pbVar38 != 0);
          goto LAB_0004a200;
        }
      }
LAB_0004b726:
      FUN_0003be78(param_1,&local_58);
      iVar3 = FUN_0005121c(param_1,piVar35,iVar3,0,0,0,0);
      if (iVar3 == 0) goto LAB_0004a258;
      FUN_0004eeb8(param_1,&local_58);
      if ('\0' < *(char *)(iVar3 + 0x2b)) goto LAB_0004b75c;
      FUN_0002d7cc(iVar3);
      FUN_0002d29c(param_1[2],local_30,aiStack_2c);
      local_98 = (int *)0x0;
      FUN_0004e4fc(param_1,iVar30,local_e4,0x10);
      FUN_0004f4fc(param_1,param_2,*param_2,0xffffffff,0,0,param_3,local_e4,local_e4);
    }
    else {
      iStack_54 = param_1[10];
      param_1[10] = iStack_54 + 1;
      piVar7 = (int *)FUN_0003ad0c(param_1,*local_104,local_104 + 1,0,local_38);
      uVar5 = FUN_0002cf84(local_f8,0x6c,iStack_54,local_4c,0);
      FUN_000274a4(local_f8,uVar5,piVar7,0xfffffffa);
      iVar22 = param_1[0xb];
      iVar4 = local_f8[3];
      iVar20 = iVar22 + 3;
      param_1[0xb] = iVar20;
      iVar27 = iVar22 + 1;
      iVar22 = iVar22 + 2;
      uVar9 = FUN_0002ceb4(iVar4);
      iVar13 = param_1[0xb] + 1;
      iVar4 = local_f8[3];
      param_1[0xb] = iVar13;
      uVar6 = FUN_0002ceb4(iVar4);
      iVar4 = param_1[0xb];
      iVar33 = iVar4 + *local_104;
      param_1[0xb] = *local_104 + iVar33;
      iVar4 = iVar4 + 1;
      FUN_0002cf84(local_f8,0x4c,0,iVar22,0);
      iVar33 = iVar33 + 1;
      FUN_0002cf84(local_f8,0x4c,0,iVar27,0);
      FUN_0002cf84(local_f8,0x4f,0,iVar4,iVar4 + *local_104 + -1);
      FUN_0002cf84(local_f8,0xe,iVar13,uVar6,0);
      if (local_ec == (int *)0x0) {
        uVar8 = 0x40;
      }
      else {
        uVar8 = 0x240;
      }
      iVar3 = FUN_0005121c(param_1,piVar35,iVar3,local_104,0,uVar8,0);
      if (iVar3 == 0) goto LAB_0004a258;
      iVar14 = *local_104;
      if (iVar14 == *(char *)(iVar3 + 0x2b)) {
        if (local_ec == (int *)0x0) {
          local_108 = local_ec;
          piVar32 = (int *)0x0;
        }
        else {
          piVar32 = (int *)(*(ushort *)(iVar36 + 0x40) & 4);
          if ((*(ushort *)(iVar36 + 0x40) & 4) == 0) {
            if (*(char *)(iVar3 + 0x2c) != '\0') {
              local_108 = piVar32;
              local_ec = piVar32;
              goto LAB_0004b848;
            }
            piVar32 = (int *)0x0;
            local_108 = (int *)0x0;
            local_ec = (int *)0x0;
          }
          else {
            piVar32 = (int *)0x0;
            local_ec = (int *)0x0;
            local_108 = (int *)0x0;
          }
        }
LAB_0004b34c:
        bVar17 = *(byte *)((int)param_1 + 0x19);
        local_f4 = local_f8[0x22];
        if (bVar17 != 0) {
          piVar26 = param_1;
          do {
            if (*(char *)((int)piVar26 + 0x9e) != '\0') {
              bVar16 = *(byte *)((int)param_1 + 0x13);
              if (bVar16 < 8) {
                *(byte *)((int)param_1 + 0x13) = bVar16 + 1;
                param_1[bVar16 + 0x58] = piVar26[0x29];
              }
            }
            piVar26 = piVar26 + 5;
          } while (param_1 + (short)(ushort)bVar17 * 5 != piVar26);
        }
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        if (local_ec != (int *)0x0) goto LAB_0004b6cc;
      }
      else {
        if ((byte)local_a4 == '\0') {
          pcVar10 = "GROUP BY";
        }
        else if (param_2[2] << 0x1f < 0) {
          pcVar10 = "GROUP BY";
        }
        else {
          pcVar10 = "DISTINCT";
        }
        if (*(char *)((int)param_1 + 0x199) == '\x02') {
          FUN_0003cd4c(param_1,pcVar10);
          iVar14 = *local_104;
        }
        local_f4 = iVar14;
        if (0 < local_38) {
          iVar23 = iStack_3c;
          do {
            piVar32 = (int *)(iVar23 + 0xc);
            iVar23 = iVar23 + 0x18;
            if (local_f4 <= *piVar32) {
              local_f4 = local_f4 + 1;
            }
          } while (local_38 * 0x18 + iStack_3c != iVar23);
        }
        iVar23 = FUN_000207f8(param_1,local_f4);
        bVar17 = *(byte *)((int)param_1 + 0x19);
        piVar32 = param_1;
        if (bVar17 != 0) {
          do {
            if (*(char *)((int)piVar32 + 0x9e) != '\0') {
              bVar16 = *(byte *)((int)param_1 + 0x13);
              if (bVar16 < 8) {
                *(byte *)((int)param_1 + 0x13) = bVar16 + 1;
                param_1[bVar16 + 0x58] = piVar32[0x29];
              }
            }
            piVar32 = piVar32 + 5;
          } while (param_1 + (short)(ushort)bVar17 * 5 != piVar32);
        }
        iVar28 = 0;
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        FUN_0004ed8c(param_1,*local_104,local_104 + 1,iVar23,0,0);
        if (0 < local_38) {
          iVar39 = local_38;
          do {
            iVar24 = iVar28 * 0x18;
            iVar28 = iVar28 + 1;
            iVar15 = iStack_3c + iVar24;
            if (iVar14 <= *(int *)(iVar15 + 0xc)) {
              iVar39 = iVar23 + iVar14;
              iVar14 = iVar14 + 1;
              FUN_0003d31c(param_1,*(undefined4 *)(iStack_3c + iVar24),*(undefined4 *)(iVar15 + 8),
                           *(undefined4 *)(iVar15 + 4),iVar39);
              iVar39 = local_38;
            }
          } while (iVar28 < iVar39);
        }
        if (*(char *)((int)param_1 + 0x13) == '\0') {
          iVar14 = param_1[0xb] + 1;
          param_1[0xb] = iVar14;
        }
        else {
          bVar17 = *(char *)((int)param_1 + 0x13) - 1;
          *(byte *)((int)param_1 + 0x13) = bVar17;
          iVar14 = param_1[bVar17 + 0x58];
        }
        FUN_0002cf84(local_f8,99,iVar23,local_f4,iVar14);
        FUN_0002cf84(local_f8,0x7d,iStack_54,iVar14,0);
        if (iVar14 != 0) {
          FUN_000207bc(param_1,iVar14);
        }
        FUN_00020834(param_1,iVar23,local_f4);
        FUN_0002d7cc(iVar3);
        local_108 = (int *)param_1[10];
        param_1[10] = (int)local_108 + 1;
        if (*(char *)((int)param_1 + 0x13) == '\0') {
          piVar32 = (int *)(param_1[0xb] + 1);
          param_1[0xb] = (int)piVar32;
        }
        else {
          bVar17 = *(char *)((int)param_1 + 0x13) - 1;
          *(byte *)((int)param_1 + 0x13) = bVar17;
          piVar32 = (int *)param_1[bVar17 + 0x58];
        }
        local_50 = local_108;
        FUN_0002cf84(local_f8,0x6e,local_108,piVar32,local_f4);
        FUN_0002cf84(local_f8,0x37,iStack_54,local_e4,0);
        bVar17 = *(byte *)((int)param_1 + 0x19);
        local_58._0_2_ = CONCAT11(1,(undefined1)local_58);
        piVar26 = param_1;
        if (bVar17 != 0) {
          do {
            if (*(char *)((int)piVar26 + 0x9e) != '\0') {
              bVar16 = *(byte *)((int)param_1 + 0x13);
              if (bVar16 < 8) {
                *(byte *)((int)param_1 + 0x13) = bVar16 + 1;
                param_1[bVar16 + 0x58] = piVar26[0x29];
              }
            }
            piVar26 = piVar26 + 5;
          } while (param_1 + (short)(ushort)bVar17 * 5 != piVar26);
        }
        *(undefined1 *)((int)param_1 + 0x19) = 0;
        if (local_ec != (int *)0x0) {
          if (-1 < (int)((uint)*(ushort *)(iVar36 + 0x40) << 0x1d)) {
LAB_0004b848:
            local_98 = (int *)0x0;
            FUN_00027478(*local_f8,local_f8 + 0x16,iStack_84);
          }
          goto LAB_0004b34c;
        }
        local_f4 = local_f8[0x22];
LAB_0004b6cc:
        local_ec = (int *)0x1;
        FUN_0002cf84(local_f8,0x78,iStack_54,piVar32,local_108);
      }
      iVar14 = *local_104;
      if (0 < iVar14) {
        iVar23 = 0;
        do {
          if (local_ec == (int *)0x0) {
            local_58 = CONCAT31(local_58._1_3_,1);
            FUN_0004d6e0(param_1,*(undefined4 *)(local_104[1] + iVar23 * 0x14));
          }
          else {
            FUN_0002cf84(local_f8,0x60,local_108,iVar23,iVar33 + iVar23);
          }
          iVar14 = *local_104;
          iVar23 = iVar23 + 1;
        } while (iVar23 < iVar14);
      }
      if (piVar7 != (int *)0x0) {
        *piVar7 = *piVar7 + 1;
      }
      uVar8 = FUN_0002cf84(local_f8,0x5f,iVar4,iVar33,iVar14);
      FUN_000274a4(local_f8,uVar8,piVar7,0xfffffffa);
      iVar14 = local_f8[0x22];
      FUN_0002cf84(local_f8,0x12,iVar14 + 1,0,iVar14 + 1);
      FUN_0002d454(param_1,iVar33,iVar4,*local_104);
      FUN_0002cf84(local_f8,0xe,iVar20,uVar9,0);
      FUN_0002cf84(local_f8,0x42,iVar22,local_e4,0);
      FUN_0002cf84(local_f8,0xe,iVar13,uVar6,0);
      if (iVar14 < 0) {
        iVar14 = local_f8[0x22] + -1;
      }
      if (*(char *)(*local_f8 + 0x45) == '\0') {
        puVar21 = (undefined1 *)(iVar14 * 0x14 + local_f8[0x16]);
      }
      else {
        puVar21 = &DAT_0009a104;
      }
      *(int *)(puVar21 + 8) = local_f8[0x22];
      FUN_0004eeb8(param_1,&local_58);
      FUN_0002cf84(local_f8,0x4c,1,iVar27,0);
      if (local_ec == (int *)0x0) {
        FUN_0002d7cc(iVar3);
        FUN_00027478(*local_f8,local_f8 + 0x16,uVar5);
      }
      else {
        FUN_0002cf84(local_f8,3,iStack_54,local_f4,0);
      }
      FUN_0002cf84(local_f8,0xe,iVar20,uVar9,0);
      FUN_0002cf84(local_f8,0xd,0,local_e4,0);
      iVar3 = local_f8[0x22];
      FUN_0002cf84(local_f8,0x4c,1,iVar22,0);
      FUN_0002cf84(local_f8,0x48,iVar20,0,0);
      if (*(int *)(local_f8[3] + 0x4c) != 0) {
        *(int *)(*(int *)(local_f8[3] + 0x4c) + ~uVar9 * 4) = local_f8[0x22];
      }
      iVar4 = local_f8[0x22] + 1;
      FUN_0002cf84(local_f8,0x42,iVar27,local_f8[0x22] + 2,0);
      FUN_0002cf84(local_f8,0x48,iVar20,0,0);
      FUN_0002d29c(param_1[2],local_30,aiStack_2c);
      FUN_0004e4fc(param_1,iVar30,iVar4,0x10);
      FUN_0004f4fc(param_1,param_2,*param_2,0xffffffff,&local_98,&local_a4,param_3,iVar4,iVar3);
      FUN_0002cf84(local_f8,0x48,iVar20,0,0);
      if (*(int *)(local_f8[3] + 0x4c) != 0) {
        *(int *)(*(int *)(local_f8[3] + 0x4c) + ~uVar6 * 4) = local_f8[0x22];
      }
      FUN_0003be78(param_1,&local_58);
      FUN_0002cf84(local_f8,0x48,iVar13,0,0);
    }
    goto LAB_0004b1ce;
  }
  if ((local_a4 & 0xff) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x100;
  }
  iVar3 = FUN_0005121c(param_1,piVar35,iVar3,local_98,*param_2,uVar9 | param_2[2] & 0x4000U,
                       (int)*(short *)((int)param_2 + 6));
  if (iVar3 == 0) goto LAB_0004a258;
  if (*(short *)(iVar3 + 0x48) < *(short *)((int)param_2 + 6)) {
    *(short *)((int)param_2 + 6) = *(short *)(iVar3 + 0x48);
  }
  if (((byte)local_a4 != '\0') && (*(char *)(iVar3 + 0x2f) != '\0')) {
    local_a4._0_2_ = CONCAT11(*(char *)(iVar3 + 0x2f),(byte)local_a4);
  }
  if (local_98 == (int *)0x0) {
LAB_0004aee2:
    if (-1 < iStack_84) {
      FUN_00027478(*local_f8,local_f8 + 0x16);
    }
  }
  else {
    local_94 = (int)*(char *)(iVar3 + 0x2b);
    local_7c._0_2_ = CONCAT11(*(undefined1 *)(iVar3 + 0x30),(undefined1)local_7c);
    if (*local_98 == local_94) {
      local_98 = (int *)0x0;
      goto LAB_0004aee2;
    }
  }
  FUN_0004f4fc(param_1,param_2,piVar19,0xffffffff,&local_98,&local_a4,param_3,
               *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
  FUN_0002d7cc(iVar3);
  goto LAB_0004a7ba;
  while (iVar27 = iVar20 * 0x14, iVar20 = iVar20 + 1, *(short *)(iVar27 + piVar7[1] + 0x10) != 0) {
LAB_0004b8d2:
    if (*piVar7 <= iVar20) goto LAB_0004a30c;
  }
LAB_0004a140:
  if (*param_3 < 9) {
    iVar3 = param_2[0xc];
  }
  else {
    local_98 = (int *)param_2[0xb];
    iVar3 = param_2[0xc];
  }
LAB_0004a152:
  iVar30 = iVar30 + 1;
  if (iVar3 != 0) goto LAB_0004a15e;
  goto LAB_0004a0b8;
  while (pbVar38 = pbVar38 + 1, *pbVar31 != 0) {
LAB_0004a1de:
    pbVar31 = pbVar31 + 1;
    if ((&DAT_000842d0)[*pbVar31] != (&DAT_000842d0)[*pbVar38]) goto LAB_0004b726;
  }
  local_108 = (int *)0x2;
LAB_0004a200:
  local_104 = (int *)FUN_00027d90(iVar36,piVar7,0);
  bVar17 = *(byte *)(iVar36 + 0x45);
  if ((int *)(uint)bVar17 == (int *)0x0) {
    puVar18 = (undefined4 *)local_104[1];
    *(bool *)(puVar18 + 3) = local_108 != (int *)0x1;
    *(undefined1 *)*puVar18 = 0x98;
    FUN_0003be78(param_1,&local_58);
    iVar3 = FUN_0005121c(param_1,piVar35,iVar3,local_104,0,local_108,0);
    if (iVar3 == 0) goto LAB_0004a250;
    FUN_0004eeb8(param_1,&local_58);
    if ('\0' < *(char *)(iVar3 + 0x2b)) goto LAB_0004b75c;
    FUN_0002d7cc(iVar3);
    FUN_0002d29c(param_1[2],local_30,aiStack_2c);
    local_98 = (int *)(uint)bVar17;
    FUN_0004e4fc(param_1,iVar30,local_e4,0x10);
    FUN_0004f4fc(param_1,param_2,*param_2,0xffffffff,0,0,param_3,local_e4,local_e4);
LAB_0004b7b2:
    FUN_00025ccc(iVar36,local_104);
  }
  else {
    FUN_0003be78(param_1,&local_58);
    iVar3 = FUN_0005121c(param_1,piVar35,iVar3,local_104,0,local_108,0);
    if (iVar3 == 0) {
      if (local_104 == (int *)0x0) goto LAB_0004a258;
LAB_0004a250:
      FUN_00025ccc(iVar36,local_104);
LAB_0004a258:
      uVar5 = 1;
      param_1[0x69] = iVar12;
      goto LAB_0004a260;
    }
    FUN_0004eeb8(param_1,&local_58);
    if ('\0' < *(char *)(iVar3 + 0x2b)) {
LAB_0004b75c:
      FUN_0002cf84(local_f8,0xd,0,*(undefined4 *)(iVar3 + 0x20),0);
    }
    FUN_0002d7cc(iVar3);
    FUN_0002d29c(param_1[2],local_30,aiStack_2c);
    local_98 = (int *)0x0;
    FUN_0004e4fc(param_1,iVar30,local_e4,0x10);
    FUN_0004f4fc(param_1,param_2,*param_2,0xffffffff,0,0,param_3,local_e4,local_e4);
    if (local_104 != (int *)0x0) goto LAB_0004b7b2;
  }
LAB_0004b1ce:
  if (*(int *)(local_f8[3] + 0x4c) != 0) {
    *(int *)(*(int *)(local_f8[3] + 0x4c) + ~local_e4 * 4) = local_f8[0x22];
  }
LAB_0004a7ba:
  if ((local_a4._1_1_ == '\x03') && (*(char *)((int)param_1 + 0x199) == '\x02')) {
    FUN_0003cd4c(param_1,"DISTINCT");
  }
  if (local_98 != (int *)0x0) {
    if (local_94 < 1) {
      pcVar10 = "ORDER BY";
    }
    else {
      pcVar10 = "RIGHT PART OF ORDER BY";
    }
    if (*(char *)((int)param_1 + 0x199) == '\x02') {
      FUN_0003cd4c(param_1,pcVar10);
    }
    uVar9 = local_80;
    piVar32 = (int *)param_1[2];
    iVar3 = *piVar19;
    uVar6 = FUN_0002ceb4(piVar32[3]);
    piVar7 = local_98;
    bVar17 = *param_3;
    uVar5 = *(undefined4 *)(param_3 + 8);
    if (local_88 != 0) {
      FUN_0002cf84(piVar32,0xe,local_8c,local_88,0);
      FUN_0002cf84(piVar32,0xd,0,uVar9,0);
      if (*(int *)(piVar32[3] + 0x4c) != 0) {
        *(int *)(*(int *)(piVar32[3] + 0x4c) + ~local_88 * 4) = piVar32[0x22];
      }
    }
    iVar30 = iStack_90;
    bVar41 = 0xc < bVar17;
    if (bVar17 != 0xd) {
      bVar41 = bVar17 != 9;
    }
    if (bVar41 && (bVar17 != 0xd && bVar17 != 10)) {
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        local_e4 = param_1[0xb] + 1;
        param_1[0xb] = local_e4;
      }
      else {
        bVar16 = *(char *)((int)param_1 + 0x13) - 1;
        *(byte *)((int)param_1 + 0x13) = bVar16;
        local_e4 = param_1[bVar16 + 0x58];
      }
      local_f4 = FUN_000207f8(param_1,iVar3);
    }
    else {
      local_f4 = *(int *)(param_3 + 0xc);
      local_e4 = 0;
    }
    iVar4 = *piVar7 - local_94;
    if ((local_7c & 1) == 0) {
      local_d4 = FUN_0002cf84(piVar32,0x38,iVar30,uVar9,local_7c & 1);
      local_d4 = local_d4 + 1;
      if (param_2[4] < 1) {
        iVar20 = 1;
        local_f0 = iVar30;
      }
      else {
        local_f0 = iVar30;
        FUN_0002d43c(piVar32,param_2[4],uVar6);
        iVar20 = 1;
      }
    }
    else {
      local_f0 = param_1[10];
      iVar20 = param_1[0xb] + 1;
      param_1[0xb] = iVar20;
      param_1[10] = local_f0 + 1;
      if (local_88 == 0) {
        FUN_0002cf84(piVar32,0x6e,local_f0,iVar20,iVar4 + 1 + iVar3);
      }
      else {
        local_d8 = (undefined1 *)FUN_0002cf84(piVar32,0x14,0,0,0);
        FUN_0002cf84(piVar32,0x6e,local_f0,iVar20,iVar4 + 1 + iVar3);
        if (local_d8 != (undefined1 *)0x0) {
          if ((int)local_d8 < 0) {
            local_d8 = (undefined1 *)(piVar32[0x22] + -1);
          }
          if (*(char *)(*piVar32 + 0x45) == '\0') {
            puVar21 = (undefined1 *)((int)local_d8 * 0x14 + piVar32[0x16]);
          }
          else {
            puVar21 = &DAT_0009a104;
          }
          *(int *)(puVar21 + 8) = piVar32[0x22];
        }
      }
      local_d4 = FUN_0002cf84(piVar32,0x37,iVar30,uVar9,0);
      local_d4 = local_d4 + 1;
      if (0 < param_2[4]) {
        FUN_0002d43c(piVar32,param_2[4],uVar6);
      }
      FUN_0002cf84(piVar32,0x78,iVar30,iVar20,local_f0);
      iVar20 = 0;
    }
    if (0 < iVar3) {
      iVar4 = iVar4 + iVar20;
      iVar20 = iVar4;
      do {
        iVar27 = iVar20 + 1;
        FUN_0002cf84(piVar32,0x60,local_f0,iVar20,(local_f4 - iVar4) + iVar20);
        iVar20 = iVar27;
      } while (iVar27 != iVar3 + iVar4);
    }
    if (bVar17 == 0xb) {
      uVar29 = *(undefined4 *)(param_3 + 4);
      uVar8 = FUN_0002cf84(piVar32,99,local_f4,iVar3,local_e4);
      FUN_000274a4(piVar32,uVar8,uVar29,iVar3);
      FUN_000187f8(param_1,local_f4,iVar3);
      FUN_0002cf84(piVar32,0x7e,uVar5,local_e4,0);
      if (local_e4 != 0) {
LAB_0004b240:
        FUN_00020834(param_1,local_f4,iVar3);
        goto LAB_0004a92e;
      }
    }
    else {
      if (bVar17 == 0xc) {
        FUN_0002cf84(piVar32,0x72,uVar5,local_e4,0);
        FUN_0002cf84(piVar32,0x73,uVar5,local_f4,local_e4);
        if (0 < piVar32[0x22]) {
          *(undefined1 *)(piVar32[0x22] * 0x14 + piVar32[0x16] + -0x11) = 8;
        }
LAB_0004ad62:
        if (local_e4 == 0) goto LAB_0004a936;
      }
      else {
        if (bVar17 == 10) goto LAB_0004ad62;
        if (bVar17 == 9) {
          FUN_0002cf84(piVar32,0x57,*(undefined4 *)(param_3 + 0xc),iVar3,0);
          FUN_000187f8(param_1,*(undefined4 *)(param_3 + 0xc),iVar3);
          goto LAB_0004ad62;
        }
        FUN_0002cf84(piVar32,0x10,*(undefined4 *)(param_3 + 8),0,0);
        if (local_e4 == 0) goto LAB_0004a936;
        if (bVar17 == 0xb) goto LAB_0004b240;
      }
      if (local_f4 != 0) {
        FUN_000207bc(param_1,local_f4);
      }
LAB_0004a92e:
      FUN_000207bc(param_1,local_e4);
    }
LAB_0004a936:
    if (*(int *)(piVar32[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar32[3] + 0x4c) + ~uVar6 * 4) = piVar32[0x22];
    }
    if ((local_7c & 1) == 0) {
      FUN_0002cf84(piVar32,7,iVar30,local_d4,local_7c & 1);
    }
    else {
      FUN_0002cf84(piVar32,3,iVar30,local_d4,0);
    }
    if (local_8c != 0) {
      FUN_0002cf84(piVar32,0x48,local_8c,0,0);
    }
    if (*(int *)(piVar32[3] + 0x4c) != 0) {
      *(int *)(*(int *)(piVar32[3] + 0x4c) + ~uVar9 * 4) = piVar32[0x22];
    }
  }
  if (*(int *)(local_f8[3] + 0x4c) != 0) {
    *(int *)(*(int *)(local_f8[3] + 0x4c) + ~uVar37 * 4) = local_f8[0x22];
  }
  param_1[0x69] = iVar12;
  if (param_1[9] < 1) {
    uVar5 = 0;
    if (*param_3 == 9) {
      FUN_0003c6cc(param_1,piVar35,piVar19);
    }
  }
  else {
    uVar5 = 1;
  }
LAB_0004a260:
  FUN_0001cfe0(iVar36,iStack_3c);
  FUN_0001cfe0(iVar36,local_30);
  return uVar5;
}
