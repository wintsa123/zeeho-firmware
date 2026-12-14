// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000355e4、FUN_0001d5c0、FUN_0001cfe0、FUN_0002ceb4、memset，使用字符串 "at most %d tables in a join"，并访问全局量 LAB_000516f6，根据条件分支处理。
// 名称：FUN_0005121c
// 地址：0x5121c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_0005121c(int *param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5,
                  ushort param_6,int param_7)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  undefined4 uVar20;
  char cVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  char *pcVar27;
  byte *pbVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  int *piVar32;
  undefined2 *puVar33;
  int iVar34;
  int *piVar35;
  uint uVar36;
  int *piVar37;
  undefined4 *puVar38;
  uint uVar39;
  int *piVar40;
  uint uVar41;
  byte *pbVar42;
  uint uVar43;
  bool bVar44;
  undefined8 uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  uint local_c0;
  uint uStack_bc;
  uint local_a8;
  int *local_a4;
  int *local_a0;
  int local_9c;
  uint local_94;
  uint local_90;
  uint uStack_8c;
  int local_84;
  uint local_80;
  undefined8 local_70;
  int local_68;
  char *local_4c;
  undefined1 auStack_48 [4];
  int *local_44;
  int *piStack_40;
  int *local_3c;
  int local_38;
  undefined4 uStack_34;

  piStack_40 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar15 = *param_1;
  iVar9 = param_1[2];
  local_44 = (int *)0x0;
  uVar10 = (uint)param_6;
  local_38 = 0;
  local_a0 = param_4;
  if (param_4 != (int *)0x0) {
    if (0x3f < *param_4) {
      param_4 = (int *)0x0;
    }
    local_a0 = param_4;
  }
  local_3c = local_a0;
  local_94 = uVar10;
  if ((int)((uint)*(ushort *)(iVar15 + 0x40) << 0x1a) < 0) {
    local_94 = uVar10 & 0xfffffeff;
  }
  local_9c = *param_2;
  uStack_34 = piStack_40;
  if (0x40 < local_9c) {
    FUN_000355e4(param_1,"at most %d tables in a join",0x40);
    return (int *)0x0;
  }
  uVar23 = local_94 & 0x20;
  if (uVar23 == 0) {
    iVar16 = (local_9c + -1) * 0x50;
    iVar34 = iVar16 + 0x340;
    iVar16 = iVar16 + 0x388;
  }
  else {
    iVar16 = 0x388;
    iVar34 = 0x340;
    local_9c = 1;
  }
  piVar4 = (int *)FUN_0001d5c0(iVar15,uVar10,iVar16,0);
  if (*(char *)(iVar15 + 0x45) != '\0') {
    FUN_0001cfe0(iVar15,piVar4);
    return (int *)0x0;
  }
  piVar32 = piVar4 + 0xbc;
  piVar12 = piVar4 + 0x14;
  *(char *)((int)piVar4 + 0x2a) = (char)local_9c;
  iVar34 = iVar34 + (int)piVar4;
  *piVar4 = (int)param_1;
  piVar4[1] = (int)param_2;
  piVar4[2] = (int)local_a0;
  piVar4[3] = (int)param_5;
  uVar5 = *(undefined4 *)(iVar9 + 0xc);
  piVar4[5] = -1;
  piVar4[6] = -1;
  iVar16 = FUN_0002ceb4(uVar5);
  uVar46 = 0;
  piVar4[9] = param_1[0x22];
  *(short *)(piVar4 + 4) = (short)param_7;
  *(short *)(piVar4 + 10) = (short)local_94;
  piVar4[7] = iVar16;
  piVar4[8] = iVar16;
  *(undefined8 *)((int)piVar4 + 0x2b) = 0;
  *(undefined8 *)((int)piVar4 + 0x33) = 0;
  *(undefined8 *)((int)piVar4 + 0x3b) = 0;
  *(undefined8 *)((int)piVar4 + 0x43) = 0;
  piVar4[0x12] = 0;
  piVar4[0x13] = 0;
  memset(piVar32,0,local_9c * 0x50 + 0x48);
  *(undefined2 *)(iVar34 + 0x28) = 0;
  *(undefined4 *)(iVar34 + 0x24) = 0;
  *(int *)(iVar34 + 0x30) = iVar34 + 0x38;
  *(undefined2 *)(iVar34 + 0x2c) = 3;
  piVar4[0x17] = 0;
  piVar4[0x18] = 8;
  piVar4[0x19] = (int)(piVar4 + 0x1a);
  piVar4[0x7a] = 0;
  piVar4[0x14] = (int)piVar4;
  piVar4[0x15] = 0;
  local_44 = piVar4;
  piStack_40 = piVar12;
  local_38 = iVar34;
  FUN_00026050(piVar12,param_3,0x1c);
  if (0 < piStack_40[3]) {
    iVar16 = 0;
    do {
      iVar34 = iVar16 * 0x30;
      if ((local_9c == 0) ||
         (iVar6 = FUN_00020150(*(undefined4 *)(piStack_40[5] + iVar34),2,0), iVar6 != 0)) {
        FUN_0004e4fc(param_1,*(undefined4 *)(piStack_40[5] + iVar34),piVar4[8],0x10);
        *(ushort *)(piStack_40[5] + iVar34 + 10) = *(ushort *)(piStack_40[5] + iVar34 + 10) | 4;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < piStack_40[3]);
  }
  if (local_9c == 0) {
    if (local_a0 != (int *)0x0) {
      *(char *)((int)piVar4 + 0x2b) = (char)*local_a0;
    }
    if ((int)(local_94 << 0x17) < 0) {
      *(undefined1 *)((int)piVar4 + 0x2f) = 1;
    }
  }
  iVar16 = *param_2;
  if (0 < iVar16) {
    iVar34 = 0;
    piVar35 = param_2;
    do {
      iVar6 = piVar4[0x7a];
      iVar30 = piVar35[0xd];
      piVar4[0x7a] = iVar6 + 1;
      piVar4[iVar6 + 0x7b] = iVar30;
      if ((((int)((uint)*(byte *)((int)param_2 + iVar34 * 0x48 + 0x2d) << 0x1d) < 0) &&
          (piVar37 = (int *)piVar35[0x12], piVar37 != (int *)0x0)) && (0 < *piVar37)) {
        puVar38 = (undefined4 *)piVar35[6];
        iVar16 = 0;
        iVar6 = 0;
        do {
          if (*(short *)((int)puVar38 + 0x22) <= iVar16) {
LAB_000516f6:
            FUN_000355e4(param_1,"too many arguments on %s() - max %d",*puVar38,iVar6);
            break;
          }
          iVar31 = puVar38[1] + iVar16 * 0x10;
          iVar30 = iVar16;
          while (-1 < (int)((uint)*(byte *)(iVar31 + 0xf) << 0x1e)) {
            iVar30 = iVar30 + 1;
            iVar31 = iVar31 + 0x10;
            if (iVar30 == *(short *)((int)puVar38 + 0x22)) goto LAB_000516f6;
          }
          iVar31 = FUN_0001dae8(*param_1,0x98,0);
          if (iVar31 == 0) break;
          iVar17 = piVar37[1];
          iVar11 = piVar35[0xd];
          iVar16 = iVar30 + 1;
          *(short *)(iVar31 + 0x20) = (short)iVar30;
          *(undefined4 **)(iVar31 + 0x2c) = puVar38;
          *(int *)(iVar31 + 0x1c) = iVar11;
          iVar30 = *(int *)(iVar17 + iVar6 * 0x14);
          uVar5 = 0;
          if (iVar30 != 0) {
            uVar5 = FUN_00027b68(*param_1,iVar30,0);
          }
          uVar5 = FUN_00036d18(param_1,0x25,iVar31,uVar5,0);
          iVar6 = iVar6 + 1;
          FUN_00025f2c(piVar12,uVar5,1);
        } while (iVar6 < *piVar37);
        iVar16 = *param_2;
      }
      piVar35 = piVar35 + 0x12;
      iVar34 = iVar34 + 1;
    } while (iVar34 < iVar16);
  }
  iVar16 = piVar4[0x17] + -1;
  if (-1 < iVar16) {
    do {
      FUN_0004fc48(param_2,piVar12,iVar16);
      bVar44 = iVar16 != 0;
      iVar16 = iVar16 + -1;
    } while (bVar44);
  }
  if (*(char *)(iVar15 + 0x45) != '\0') goto LAB_000515c8;
  if ((local_94 & 0x100) != 0) {
    if (*param_2 == 1) {
      iVar16 = param_2[0xd];
      if (0 < *param_5) {
        puVar38 = (undefined4 *)param_5[1];
        iVar34 = 0;
        do {
          pcVar27 = (char *)*puVar38;
joined_r0x00051fda:
          if (pcVar27 == (char *)0x0) {
LAB_0005277a:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x5277e);
            (*pcVar1)();
          }
          if (*(int *)(pcVar27 + 4) << 0x13 < 0) {
            if (*(int *)(pcVar27 + 4) << 0xd < 0) {
              pcVar27 = (char *)**(undefined4 **)(*(int *)(pcVar27 + 0x14) + 4);
            }
            else {
              pcVar27 = *(char **)(pcVar27 + 0xc);
            }
            goto joined_r0x00051fda;
          }
          if (((*pcVar27 == -0x68) && (iVar16 == *(int *)(pcVar27 + 0x1c))) &&
             (*(short *)(pcVar27 + 0x20) < 0)) goto LAB_000520c6;
          iVar34 = iVar34 + 1;
          puVar38 = puVar38 + 5;
        } while (iVar34 != *param_5);
      }
      for (iVar34 = *(int *)(param_2[6] + 8); iVar34 != 0; iVar34 = *(int *)(iVar34 + 0x14)) {
        if (*(char *)(iVar34 + 0x36) != '\0') {
          if (*(short *)(iVar34 + 0x32) == 0) goto LAB_000520c6;
          uVar10 = 0;
          do {
            iVar6 = FUN_00039b0c(piVar12,iVar16,uVar10,2,0xff,2,iVar34);
            if (iVar6 == 0) {
              iVar6 = *param_5;
              pbVar19 = *(byte **)(*(int *)(iVar34 + 0x20) + uVar10 * 4);
              if (0 < iVar6) {
                iVar30 = 0;
                do {
                  pcVar27 = *(char **)(param_5[1] + iVar30 * 0x14);
                  if (pcVar27 == (char *)0x0) goto LAB_0005277a;
                  while ((*(uint *)(pcVar27 + 4) & 0x1000) != 0) {
                    if ((int)(*(uint *)(pcVar27 + 4) << 0xd) < 0) {
                      pcVar27 = (char *)**(undefined4 **)(*(int *)(pcVar27 + 0x14) + 4);
                    }
                    else {
                      pcVar27 = *(char **)(pcVar27 + 0xc);
                    }
                    if (pcVar27 == (char *)0x0) goto LAB_0005277a;
                  }
                  if (((*pcVar27 == -0x68) &&
                      (*(short *)(pcVar27 + 0x20) == *(short *)(*(int *)(iVar34 + 4) + uVar10 * 2)))
                     && (iVar16 == *(int *)(pcVar27 + 0x1c))) {
                    puVar38 = (undefined4 *)FUN_000396cc(param_1);
                    if (puVar38 != (undefined4 *)0x0) {
                      pbVar28 = (byte *)*puVar38;
                      uVar36 = (uint)*pbVar28;
                      if ((&DAT_000842d0)[*pbVar19] == (&DAT_000842d0)[uVar36]) {
                        pbVar42 = pbVar19;
                        do {
                          if (uVar36 == 0) {
                            iVar6 = (int)*(short *)(*(int *)(iVar34 + 4) + uVar10 * 2);
                            if (-1 < iVar6) {
                              if (*(char *)(*(int *)(*(int *)(iVar34 + 0xc) + 4) + iVar6 * 0x10 +
                                           0xc) != '\0') goto LAB_00052042;
                              goto LAB_000520bc;
                            }
                            if (iVar6 != -1) goto LAB_000520bc;
                            goto LAB_00052042;
                          }
                          pbVar28 = pbVar28 + 1;
                          uVar36 = (uint)*pbVar28;
                          pbVar42 = pbVar42 + 1;
                        } while ((&DAT_000842d0)[uVar36] == (&DAT_000842d0)[*pbVar42]);
                      }
                    }
                    iVar6 = *param_5;
                  }
                  iVar30 = iVar30 + 1;
                } while (iVar30 < iVar6);
              }
LAB_000520bc:
              uVar36 = (uint)*(ushort *)(iVar34 + 0x32);
              break;
            }
LAB_00052042:
            uVar36 = (uint)*(ushort *)(iVar34 + 0x32);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar36);
          if (uVar10 == uVar36) goto LAB_000520c6;
        }
      }
    }
    if (local_a0 == (int *)0x0) {
      piVar4[2] = (int)param_5;
      *(ushort *)(piVar4 + 10) = *(ushort *)(piVar4 + 10) | 0x80;
    }
  }
LAB_000514f8:
  iVar16 = local_38;
  piVar12 = local_44;
  if (local_9c == 1) {
    if ((int)((uint)*(ushort *)(local_44 + 10) << 0x1a) < 0) {
      iVar34 = local_44[1];
      goto LAB_00051508;
    }
    iVar34 = local_44[1];
    iVar6 = *(int *)(iVar34 + 0x18);
    if (((int)((uint)*(byte *)(iVar6 + 0x2a) << 0x1b) < 0) ||
       (uVar10 = *(byte *)(iVar34 + 0x2d) & 2, (*(byte *)(iVar34 + 0x2d) & 2) != 0))
    goto LAB_00051508;
    iVar31 = *(int *)(iVar34 + 0x34);
    piVar35 = local_44 + 0x14;
    *(uint *)(local_38 + 0x24) = uVar10;
    *(short *)(local_38 + 0x2a) = (short)uVar10;
    iVar30 = FUN_00039b0c(piVar35,iVar31,0xffffffff,uVar10,0,0,0x82,uVar10);
    if (iVar30 == 0) {
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 == 0) {
        iVar34 = *(int *)(iVar16 + 0x24);
LAB_000526f4:
        if (iVar34 == 0) {
          iVar34 = local_44[1];
          goto LAB_00051508;
        }
      }
      else {
LAB_000525c6:
        if (((*(char *)(iVar6 + 0x36) == '\0') || (*(int *)(iVar6 + 0x24) != 0)) ||
           (uVar10 = (uint)*(ushort *)(iVar6 + 0x32), 3 < uVar10)) goto LAB_000525be;
        bVar22 = *(byte *)(iVar6 + 0x37);
        if ((bVar22 & 8) == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0x82;
        }
        uVar36 = 0;
        if (uVar10 == 0) {
          uVar18 = 0;
        }
        else {
          do {
            iVar30 = FUN_00039b0c(piVar35,iVar31,uVar36,uVar10,0,0,uVar5,iVar6);
            if (iVar30 == 0) {
              uVar18 = (uint)*(ushort *)(iVar6 + 0x32);
              break;
            }
            uVar10 = *(uint *)(iVar16 + 0x30);
            uVar18 = (uint)*(ushort *)(iVar6 + 0x32);
            *(int *)(uVar10 + uVar36 * 4) = iVar30;
            uVar36 = uVar36 + 1;
          } while ((int)uVar36 < (int)uVar18);
          if (uVar36 != uVar18) goto LAB_000525be;
          bVar22 = *(byte *)(iVar6 + 0x37);
        }
        *(undefined4 *)(iVar16 + 0x24) = 0x1201;
        uVar3 = (undefined2)uVar18;
        if ((int)((uint)bVar22 << 0x1a) < 0) goto LAB_000526c8;
        uVar10 = 0;
        uVar36 = 0;
        if (*(ushort *)(iVar6 + 0x34) != 0) {
          psVar29 = *(short **)(iVar6 + 4) + (*(ushort *)(iVar6 + 0x34) - 1);
          do {
            uVar18 = (uint)*psVar29;
            if (uVar18 < 0x3f) {
              uVar10 = uVar10 | 1 << (uVar18 & 0xff);
              uVar36 = uVar36 | 0 << (uVar18 & 0xff) | 1 << (uVar18 - 0x20 & 0xff) |
                                1U >> (0x20 - uVar18 & 0xff);
            }
            bVar44 = *(short **)(iVar6 + 4) != psVar29;
            psVar29 = psVar29 + -1;
          } while (bVar44);
        }
        if (!((*(uint *)(iVar34 + 0x44) & ~uVar36) != 0 || (*(uint *)(iVar34 + 0x40) & ~uVar10) != 0
             )) {
LAB_000526c8:
          *(int *)(iVar16 + 0x20) = iVar6;
          *(undefined2 *)(iVar16 + 0x28) = uVar3;
          *(undefined2 *)(iVar16 + 0x18) = uVar3;
          *(undefined4 *)(iVar16 + 0x24) = 0x1241;
          *(undefined2 *)(iVar16 + 0x14) = 0x27;
          goto LAB_00051f40;
        }
        *(int *)(iVar16 + 0x20) = iVar6;
        *(undefined2 *)(iVar16 + 0x28) = uVar3;
        *(undefined2 *)(iVar16 + 0x18) = uVar3;
        *(undefined2 *)(iVar16 + 0x14) = 0x27;
      }
    }
    else {
      *(undefined4 *)(iVar16 + 0x24) = 0x1101;
      **(int **)(iVar16 + 0x30) = iVar30;
      *(undefined2 *)(iVar16 + 0x14) = 0x21;
      *(undefined2 *)(iVar16 + 0x28) = 1;
      *(undefined2 *)(iVar16 + 0x18) = 1;
    }
LAB_00051f40:
    uVar10 = piVar12[0x7a];
    *(undefined2 *)(iVar16 + 0x16) = 1;
    piVar12[0xcc] = iVar16;
    if (0 < (int)uVar10) {
      piVar35 = piVar12 + 0x7a;
      uVar36 = 0;
      do {
        piVar35 = piVar35 + 1;
        if (iVar31 == *piVar35) {
          uVar45 = CONCAT44(0 << (uVar36 & 0xff) | 1 << (uVar36 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar36 & 0xff),1 << (uVar36 & 0xff));
          goto LAB_00051f8e;
        }
        uVar36 = uVar36 + 1;
      } while (uVar10 != uVar36);
    }
    uVar45 = 0;
LAB_00051f8e:
    puVar38 = (undefined4 *)piVar12[2];
    *(undefined8 *)(iVar16 + 8) = uVar45;
    piVar12[0xbd] = iVar31;
    *(undefined2 *)(piVar12 + 0x12) = 1;
    if (puVar38 != (undefined4 *)0x0) {
      *(char *)((int)piVar12 + 0x2b) = (char)*puVar38;
    }
    if ((int)((uint)*(ushort *)(piVar12 + 10) << 0x17) < 0) {
      *(undefined1 *)((int)piVar12 + 0x2f) = 1;
    }
LAB_00051758:
    if (piVar4[2] == 0) goto LAB_000520d0;
  }
  else {
    iVar34 = local_44[1];
LAB_00051508:
    iVar16 = local_38;
    piVar35 = local_44;
    uVar10 = iVar34 + 8;
    piVar12 = (int *)*local_44;
    iVar6 = *piVar12;
    uVar36 = (uint)*(byte *)((int)local_44 + 0x2a) * 0x48 + iVar34 + 8;
    *(int *)(local_38 + 0x30) = local_38 + 0x38;
    *(undefined2 *)(local_38 + 0x2c) = 3;
    *(undefined2 *)(local_38 + 0x28) = 0;
    *(undefined4 *)(local_38 + 0x24) = 0;
    if (uVar10 < uVar36) {
      uVar39 = 0;
      piVar37 = (int *)0x0;
      local_a8 = 0;
      cVar21 = '\0';
      local_a4 = (int *)0x0;
      uVar18 = 0;
      do {
        *(char *)(iVar16 + 0x10) = cVar21;
        uVar41 = piVar35[0x7a];
        if (0 < (int)uVar41) {
          piVar12 = piVar35 + 0x7a;
          uVar24 = 0;
          do {
            piVar12 = piVar12 + 1;
            if (*(int *)(uVar10 + 0x2c) == *piVar12) {
              uVar46 = uVar46 & 0xffffffffffff0000 | (ulonglong)uVar24 & 0xffff;
              uVar45 = VectorShiftLeft(1,uVar46,8,1);
              goto LAB_00051584;
            }
            uVar24 = uVar24 + 1;
          } while (uVar41 != uVar24);
        }
        uVar45 = 0;
LAB_00051584:
        *(undefined8 *)(iVar16 + 8) = uVar45;
        bVar22 = *(byte *)(uVar10 + 0x24);
        uVar18 = uVar18 | bVar22;
        bVar44 = (uVar18 & 10) != 0;
        if (bVar44) {
          piVar37 = local_a4;
          uVar18 = local_a8;
        }
        if (bVar44) {
          uVar39 = uVar18;
        }
        if ((int)((uint)*(byte *)(*(int *)(uVar10 + 0x10) + 0x2a) << 0x1b) < 0) {
          uVar18 = uVar10 + 0x48;
          if (uVar18 < uVar36) {
            local_c0 = 0;
            uVar24 = 0;
            do {
              if (local_c0 == 0 && uVar24 == 0) {
                while ((*(byte *)(uVar18 + 0x24) & 10) == 0) {
                  uVar18 = uVar18 + 0x48;
                  if (uVar36 <= uVar18) goto LAB_000516ba;
                }
              }
              if (0 < (int)uVar41) {
                piVar12 = piVar35 + 0x7a;
                uVar25 = 0;
                do {
                  piVar12 = piVar12 + 1;
                  if (*(int *)(uVar18 + 0x2c) == *piVar12) {
                    local_c0 = local_c0 | 1 << (uVar25 & 0xff);
                    uVar24 = uVar24 | 0 << (uVar25 & 0xff) | 1 << (uVar25 - 0x20 & 0xff) |
                                      1U >> (0x20 - uVar25 & 0xff);
                    break;
                  }
                  uVar25 = uVar25 + 1;
                } while (uVar41 != uVar25);
              }
              uVar18 = uVar18 + 0x48;
            } while (uVar18 < uVar36);
          }
          else {
            local_c0 = 0;
          }
LAB_000516ba:
          uVar45 = FUN_00037e98(&local_44,uVar18,uVar39,piVar37,local_c0);
        }
        else {
          local_c0 = 0;
          uVar45 = FUN_0003a2cc(&local_44,piVar12,uVar39,piVar37);
        }
        if ((int)uVar45 != 0) {
LAB_000515bc:
          FUN_00021130(iVar6,iVar16);
          goto LAB_000515c8;
        }
        iVar34 = FUN_0003a970(&local_44,(int)((ulonglong)uVar45 >> 0x20),uVar39,piVar37,local_c0);
        local_a8 = *(uint *)(iVar16 + 8) | local_a8;
        if (iVar34 != 0) goto LAB_000515bc;
        if (*(char *)(iVar6 + 0x45) != '\0') break;
        uVar10 = uVar10 + 0x48;
        cVar21 = cVar21 + '\x01';
        if (uVar36 <= uVar10) break;
        piVar12 = local_a4;
        uVar18 = (uint)bVar22;
        local_a4 = (int *)(*(uint *)(iVar16 + 0xc) | (uint)local_a4);
      } while( true );
    }
    FUN_00021130(iVar6,iVar16);
    FUN_0003b7bc(piVar4,0);
    if (*(char *)(iVar15 + 0x45) != '\0') goto LAB_000515c8;
    if (piVar4[2] != 0) {
      FUN_0003b7bc(piVar4,(int)(short)((short)piVar4[0x12] + 1));
      if (*(char *)(iVar15 + 0x45) != '\0') goto LAB_000515c8;
      goto LAB_00051758;
    }
LAB_000520d0:
    if (*(int *)(iVar15 + 0x18) << 0xe < 0) {
      piVar4[0x10] = 0xff;
      piVar4[0x11] = 0;
    }
  }
  if ((param_1[9] != 0) || (*(char *)(iVar15 + 0x45) != '\0')) goto LAB_000515c8;
  uVar10 = (uint)*(byte *)((int)piVar4 + 0x2a);
  if (((param_5 == (int *)0x0 || uVar10 != 0) && (param_5 != (int *)0x0 && uVar10 != 1)) &&
     (-1 < (int)((uint)*(ushort *)(iVar15 + 0x40) << 0x15))) {
    uVar46 = FUN_00020f04(piVar4 + 0x7a,param_5);
    if (local_3c != (int *)0x0) {
      uVar47 = FUN_00020f04(piVar4 + 0x7a,local_3c);
      uVar46 = uVar47 | uVar46;
    }
    while( true ) {
      uVar36 = uVar10 - 1;
      iVar16 = piVar4[uVar36 * 0x14 + 0xcc];
      if ((-1 < (int)((uint)*(byte *)((uint)*(byte *)(iVar16 + 0x10) * 0x48 + piVar4[1] + 0x2c) <<
                     0x1c)) || (((local_94 & 0x100) == 0 && (-1 < *(int *)(iVar16 + 0x24) << 0x13)))
         ) break;
      if (((uint)(uVar46 >> 0x20) & *(uint *)(iVar16 + 0xc)) != 0 ||
          ((uint)uVar46 & *(uint *)(iVar16 + 8)) != 0) break;
      piVar12 = (int *)piStack_40[5];
      piVar35 = piVar12 + piStack_40[3] * 0xc;
      for (; piVar12 < piVar35; piVar12 = piVar12 + 0xc) {
        if (((piVar12[0xb] & *(uint *)(iVar16 + 0xc)) != 0 ||
             (piVar12[10] & *(uint *)(iVar16 + 8)) != 0) && (-1 < *(int *)(*piVar12 + 4) << 0x1f)) {
          if (piVar12 < piVar35) goto LAB_0005178a;
          break;
        }
      }
      uVar10 = uVar36 & 0xff;
      local_9c = local_9c + -1;
      *(char *)((int)piVar4 + 0x2a) = (char)uVar36;
      if (uVar10 == 1) break;
    }
  }
LAB_0005178a:
  *(int *)(*piVar4 + 0x88) = *(int *)(*piVar4 + 0x88) + (int)(short)piVar4[0x12];
  local_a0._0_1_ = 0;
  if ((int)(local_94 << 0x1d) < 0) {
    uVar10 = *(uint *)(piVar4[0xcc] + 0x24);
    if ((int)(uVar10 << 0x13) < 0) {
      uVar14 = 1;
    }
    else {
      if ((-1 < (int)(local_94 << 0x1c)) || ((int)(uVar10 << 0x15) < 0)) goto LAB_000517b4;
      uVar14 = 2;
    }
    *(undefined1 *)((int)piVar4 + 0x2d) = uVar14;
    bVar22 = *(byte *)(param_2[6] + 0x2a);
    if (((bVar22 & 0x20) == 0) && ((int)(uVar10 << 0x19) < 0)) {
      *(uint *)(piVar4[0xcc] + 0x24) = uVar10 & 0xffffffbf;
      local_a0._0_1_ = bVar22 & 0x20;
      if ((local_94 & 8) != 0) {
        local_a0._0_1_ = 8;
      }
    }
  }
LAB_000517b4:
  if (local_9c < 1) {
    piVar4[0xd] = *(int *)(iVar9 + 0x88);
    return piVar4;
  }
  local_90 = -1000000;
  do {
    uVar10 = (uint)*(byte *)(piVar32 + 0xb);
    puVar38 = (undefined4 *)param_2[uVar10 * 0x12 + 6];
    if (puVar38[0x10] == 0) {
      uVar36 = local_90;
    }
    else {
      uVar36 = FUN_00020c88(iVar15);
    }
    iVar16 = piVar32[0x10];
    if (((int)((uint)*(byte *)((int)puVar38 + 0x2a) << 0x1e) < 0) || (puVar38[3] != 0))
    goto LAB_00051812;
    iVar34 = *(int *)(iVar16 + 0x24);
    if (iVar34 << 0x15 < 0) {
      piVar12 = (int *)puVar38[0xe];
      if (piVar12 != (int *)0x0) {
        do {
          if (iVar15 == *piVar12) break;
          piVar12 = (int *)piVar12[6];
        } while (piVar12 != (int *)0x0);
      }
      uVar5 = FUN_0002cf84(iVar9,0x9b,param_2[uVar10 * 0x12 + 0xd],0,0);
      FUN_000274a4(iVar9,uVar5,piVar12,0xfffffff6);
      iVar34 = *(int *)(iVar16 + 0x24);
    }
    else if (-1 < (int)((uint)*(byte *)((int)puVar38 + 0x2a) << 0x1b)) {
      if ((iVar34 << 0x19 < 0) || (uVar23 != 0)) {
        FUN_0002ce20(param_1,uVar36,puVar38[7],0,*puVar38);
      }
      else {
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          uVar5 = 0x68;
          iVar34 = param_2[uVar10 * 0x12 + 0xd];
        }
        else {
          uVar5 = 0x69;
          iVar34 = param_2[uVar10 * 0x12 + 0xd];
          piVar4[5] = iVar34;
        }
        FUN_00038ac0(param_1,iVar34,uVar36,puVar38,uVar5);
        if (((*(char *)((int)piVar4 + 0x2d) == '\0') && (*(short *)((int)puVar38 + 0x22) < 0x40)) &&
           (uVar18 = *(byte *)((int)puVar38 + 0x2a) & 0x20,
           (*(byte *)((int)puVar38 + 0x2a) & 0x20) == 0)) {
          uVar39 = param_2[uVar10 * 0x12 + 0x10];
          uVar41 = param_2[uVar10 * 0x12 + 0x11];
          if (uVar39 != 0 || uVar41 != 0) {
            do {
              uVar18 = uVar18 + 1;
              uVar39 = uVar39 >> 1 | uVar41 << 0x1f;
              uVar41 = uVar41 >> 1;
            } while (uVar39 != 0 || uVar41 != 0);
          }
          FUN_000274a4(iVar9,0xffffffff,uVar18,0xfffffff2);
        }
        if (0 < *(int *)(iVar9 + 0x88)) {
          *(byte *)(*(int *)(iVar9 + 0x88) * 0x14 + *(int *)(iVar9 + 0x58) + -0x11) = (byte)local_a0
          ;
          iVar34 = *(int *)(iVar16 + 0x24);
          goto LAB_00051814;
        }
      }
LAB_00051812:
      iVar34 = *(int *)(iVar16 + 0x24);
    }
LAB_00051814:
    if (iVar34 << 0x16 < 0) {
      iVar34 = *(int *)(iVar16 + 0x20);
      if (((int)((uint)*(byte *)((int)puVar38 + 0x2a) << 0x1a) < 0) &&
         (uVar23 != 0 && (*(byte *)(iVar34 + 0x37) & 3) == 2)) {
        piVar32[2] = piVar32[1];
      }
      else {
        iVar6 = param_7;
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          if (param_7 == 0 || uVar23 == 0) {
            uVar5 = 0x68;
            iVar6 = param_1[10];
            param_1[10] = iVar6 + 1;
            piVar32[2] = iVar6;
          }
          else {
            uVar5 = 0x67;
            piVar32[2] = param_7;
          }
        }
        else {
          iVar30 = *(int *)(param_2[uVar10 * 0x12 + 6] + 8);
          if (iVar30 != 0 && iVar34 != iVar30) {
            do {
              iVar30 = *(int *)(iVar30 + 0x14);
              iVar6 = iVar6 + 1;
            } while (iVar30 != 0 && iVar34 != iVar30);
          }
          uVar5 = 0x69;
          piVar4[6] = iVar6;
          piVar32[2] = iVar6;
        }
        FUN_0002cf84(iVar9,uVar5,iVar6,*(undefined4 *)(iVar34 + 0x2c),uVar36);
        FUN_00038aa4(param_1,iVar34);
        if ((((*(uint *)(iVar16 + 0x24) & 0xf) != 0) && ((*(uint *)(iVar16 + 0x24) & 0x8002) == 0))
           && ((-1 < (int)((uint)*(ushort *)(piVar4 + 10) << 0x1f) && (0 < *(int *)(iVar9 + 0x88))))
           ) {
          *(undefined1 *)(*(int *)(iVar9 + 0x88) * 0x14 + *(int *)(iVar9 + 0x58) + -0x11) = 2;
        }
      }
    }
    if (-1 < (int)uVar36) {
      FUN_00049f00(param_1,uVar36);
    }
    piVar32 = piVar32 + 0x14;
  } while (piVar32 != piVar4 + local_9c * 0x14 + 0xbc);
  piVar4[0xd] = *(int *)(iVar9 + 0x88);
  if (*(char *)(iVar15 + 0x45) == '\0') {
    uVar45 = 0xff;
    piVar32 = piVar4;
    local_a8 = 0;
    do {
      uStack_bc = (uint)((ulonglong)uVar45 >> 0x20);
      local_c0 = (uint)uVar45;
      if (*(int *)(piVar32[0xcc] + 0x24) << 0x11 < 0) {
        uVar10 = (uint)*(byte *)(piVar32 + 199);
        piVar12 = (int *)param_1[2];
        local_68 = FUN_0002cf84(piVar12,0x14,0,0,0);
        piVar35 = (int *)piVar4[0x19];
        piVar40 = (int *)piVar32[0xcc];
        piVar37 = piVar35 + piVar4[0x17] * 0xc;
        puVar38 = (undefined4 *)param_2[uVar10 * 0x12 + 6];
        if (piVar35 < piVar37) {
          iVar16 = 0;
          bVar44 = false;
          local_90 = 0;
          uStack_8c = 0;
          local_84 = 0;
          do {
            if ((((piVar40[1] == 0 && *piVar40 == 0) &&
                 (-1 < (int)((uint)*(ushort *)((int)piVar35 + 10) << 0x1e))) &&
                (iVar34 = *piVar35, (*(uint *)(iVar34 + 4) & 1) == 0)) &&
               (iVar6 = FUN_00020150(iVar34,3,param_2[uVar10 * 0x12 + 0xd]), iVar6 != 0)) {
              iVar6 = *param_1;
              uVar5 = FUN_00027b68(iVar6,iVar34,0,0);
              local_84 = FUN_00026098(iVar6,local_84,uVar5);
            }
            if (((param_2[uVar10 * 0x12 + 0xd] == piVar35[5]) &&
                ((*(ushort *)(piVar35 + 3) & 0x82) != 0)) &&
               ((uStack_bc & piVar35[9]) == 0 && (local_c0 & piVar35[8]) == 0)) {
              iVar34 = FUN_000210ac(piVar35,param_2[uVar10 * 0x12 + 6]);
              if (iVar34 != 0) {
                uVar23 = piVar35[7];
                if ((int)uVar23 < 0x40) {
                  uVar18 = 0 << (uVar23 & 0xff) | 1 << (uVar23 - 0x20 & 0xff) |
                           1U >> (0x20 - uVar23 & 0xff);
                  uVar36 = 1 << (uVar23 & 0xff);
                }
                else {
                  uVar36 = 0;
                  uVar18 = 0x80000000;
                }
                if (!bVar44) {
                  sqlite3_log(0x11c,"automatic index on %s(%s)",*puVar38,
                              *(undefined4 *)(puVar38[1] + uVar23 * 0x10));
                }
                if ((uStack_8c & uVar18) == 0 && (local_90 & uVar36) == 0) {
                  if (((int)(uint)*(ushort *)(piVar40 + 0xb) < iVar16 + 1) &&
                     (iVar34 = FUN_00024188(*param_1,piVar40), iVar34 != 0)) goto LAB_00051e9e;
                  bVar44 = true;
                  *(int **)(piVar40[0xc] + iVar16 * 4) = piVar35;
                  local_90 = local_90 | uVar36;
                  uStack_8c = uStack_8c | uVar18;
                  iVar16 = iVar16 + 1;
                }
                else {
                  bVar44 = true;
                }
              }
            }
            piVar35 = piVar35 + 0xc;
          } while (piVar35 < piVar37);
          uVar3 = (undefined2)iVar16;
          uVar23 = ~uStack_8c | 0x80000000;
          local_90 = ~local_90;
        }
        else {
          local_90 = 0xffffffff;
          uVar23 = 0xffffffff;
          iVar16 = 0;
          uVar3 = 0;
          local_84 = 0;
        }
        uVar41 = (uint)*(short *)((int)puVar38 + 0x22);
        *(undefined2 *)(piVar40 + 10) = uVar3;
        *(undefined2 *)(piVar40 + 6) = uVar3;
        piVar40[9] = 0x4241;
        uVar18 = param_2[uVar10 * 0x12 + 0x10];
        uVar39 = param_2[uVar10 * 0x12 + 0x11];
        uVar36 = uVar41;
        if (0x3e < (int)uVar41) {
          uVar36 = 0x3f;
        }
        uVar23 = uVar39 & uVar23;
        if (0 < (int)uVar41) {
          uVar24 = 0;
          do {
            uVar43 = 0x20 - uVar24;
            uVar13 = uVar24 - 0x20;
            uVar25 = uVar24 & 0xff;
            uVar24 = uVar24 + 1;
            if ((((uVar18 & local_90) >> uVar25 | uVar23 << (uVar43 & 0xff) |
                 uVar23 >> (uVar13 & 0xff)) & 1) != 0) {
              iVar16 = iVar16 + 1;
            }
          } while (uVar36 != uVar24);
        }
        uVar24 = uVar39;
        if ((int)uVar39 < 0) {
          uVar24 = uVar41;
        }
        if ((int)uVar39 < 0) {
          iVar16 = iVar16 + (uVar24 - 0x3f);
        }
        puVar7 = (undefined4 *)FUN_0001d6b0(*param_1,(int)(short)(iVar16 + 1),0,auStack_48);
        if (puVar7 != (undefined4 *)0x0) {
          piVar35 = (int *)piVar4[0x19];
          piVar40[8] = (int)puVar7;
          *puVar7 = "auto-index";
          puVar7[3] = puVar38;
          if (piVar35 < piVar37) {
            iVar6 = 0;
            local_70 = 0;
            local_4c = "BINARY";
            do {
              if ((((param_2[uVar10 * 0x12 + 0xd] == piVar35[5]) &&
                   ((*(ushort *)(piVar35 + 3) & 0x82) != 0)) &&
                  ((uStack_bc & piVar35[9]) == 0 && (local_c0 & piVar35[8]) == 0)) &&
                 (iVar34 = FUN_000210ac(piVar35,param_2[uVar10 * 0x12 + 6]), iVar34 != 0)) {
                uVar39 = piVar35[7];
                if ((int)uVar39 < 0x40) {
                  uVar25 = 0 << (uVar39 & 0xff) | 1 << (uVar39 - 0x20 & 0xff) |
                           1U >> (0x20 - uVar39 & 0xff);
                  uVar24 = 1 << (uVar39 & 0xff);
                }
                else {
                  uVar24 = 0;
                  uVar25 = 0x80000000;
                }
                if ((local_70._4_4_ & uVar25) == 0 && ((uint)local_70 & uVar24) == 0) {
                  uVar5 = *(undefined4 *)(*piVar35 + 0xc);
                  uVar20 = *(undefined4 *)(*piVar35 + 0x10);
                  local_70 = CONCAT44(local_70._4_4_ | uVar25,(uint)local_70 | uVar24);
                  *(short *)(puVar7[1] + iVar6 * 2) = (short)uVar39;
                  puVar8 = (undefined4 *)FUN_000397b0(param_1,uVar5,uVar20);
                  if (puVar8 == (undefined4 *)0x0) {
                    pcVar27 = local_4c;
                  }
                  else {
                    pcVar27 = (char *)*puVar8;
                  }
                  *(char **)(puVar7[8] + iVar6 * 4) = pcVar27;
                  iVar6 = iVar6 + 1;
                }
              }
              piVar35 = piVar35 + 0xc;
            } while (piVar35 < piVar37);
            iVar30 = iVar6 << 1;
            iVar34 = iVar6 << 2;
          }
          else {
            iVar6 = 0;
            iVar34 = 0;
            iVar30 = 0;
          }
          iVar31 = puVar7[1];
          if ((int)uVar41 < 1) {
            iVar11 = puVar7[8];
          }
          else {
            iVar11 = puVar7[8];
            uVar39 = 0;
            do {
              if ((((uVar18 & local_90) >> (uVar39 & 0xff) | uVar23 << (0x20 - uVar39 & 0xff) |
                   uVar23 >> (uVar39 - 0x20 & 0xff)) & 1) != 0) {
                *(short *)(iVar31 + iVar6 * 2) = (short)uVar39;
                *(char **)(iVar11 + iVar6 * 4) = "BINARY";
                iVar6 = iVar6 + 1;
              }
              uVar39 = uVar39 + 1;
            } while (uVar36 != uVar39);
            iVar30 = iVar6 << 1;
            iVar34 = iVar6 << 2;
          }
          if ((param_2[uVar10 * 0x12 + 0x11] < 0) && (0x3f < *(short *)((int)puVar38 + 0x22))) {
            iVar30 = iVar6 + -0x3e;
            iVar34 = 0x3f;
            puVar8 = (undefined4 *)(iVar11 + iVar6 * 4);
            puVar33 = (undefined2 *)(iVar31 + iVar6 * 2);
            do {
              *puVar33 = (short)iVar34;
              iVar6 = iVar30 + iVar34;
              sVar2 = *(short *)((int)puVar38 + 0x22);
              iVar34 = iVar34 + 1;
              *puVar8 = "BINARY";
              puVar8 = puVar8 + 1;
              puVar33 = puVar33 + 1;
            } while (iVar34 < sVar2);
            iVar30 = iVar6 * 2;
            iVar34 = iVar6 * 4;
          }
          iVar17 = param_1[10];
          *(undefined2 *)(iVar31 + iVar30) = 0xffff;
          *(char **)(iVar11 + iVar34) = "BINARY";
          param_1[10] = iVar17 + 1;
          piVar32[0xbe] = iVar17;
          FUN_0002cf84(piVar12,0x6a,iVar17,iVar16 + 1,0);
          FUN_00038aa4(param_1,puVar7);
          iVar16 = *(int *)(piVar4[0x14] + 4);
          param_1[0x10] = param_1[0x10] + 1;
          uVar10 = (uint)*(byte *)(piVar32 + 199);
          iVar34 = uVar10 * 0x48 + iVar16;
          local_80 = *(byte *)(iVar34 + 0x2d) & 0x10;
          if ((*(byte *)(iVar34 + 0x2d) & 0x10) == 0) {
            iVar34 = FUN_0002cf84(piVar12,0x39,piVar32[0xbd],local_80,local_80);
          }
          else {
            uVar5 = *(undefined4 *)(iVar34 + 0x24);
            local_80 = FUN_0002cf84(piVar12,0x4c,0,0,0);
            FUN_0002cf84(piVar12,0xf,uVar5,0,*(undefined4 *)(iVar34 + 0x20));
            iVar34 = FUN_0002cf84(piVar12,0x10,uVar5,0,0);
          }
          uVar23 = 0;
          if (local_84 != 0) {
            uVar23 = FUN_0002ceb4(piVar12[3]);
            FUN_0004e4fc(param_1,local_84,uVar23,0x10);
            piVar40[9] = piVar40[9] | 0x20000;
          }
          if (*(char *)((int)param_1 + 0x13) == '\0') {
            iVar30 = param_1[0xb] + 1;
            param_1[0xb] = iVar30;
          }
          else {
            bVar22 = *(char *)((int)param_1 + 0x13) - 1;
            *(byte *)((int)param_1 + 0x13) = bVar22;
            iVar30 = param_1[bVar22 + 0x58];
          }
          iVar31 = FUN_0004e748(param_1,puVar7,piVar32[0xbd],iVar30,0,0,0,0);
          FUN_0002cf84(piVar12,0x7e,piVar32[0xbe],iVar30,0);
          iVar11 = piVar12[0x16];
          if (0 < piVar12[0x22]) {
            *(undefined1 *)(piVar12[0x22] * 0x14 + iVar11 + -0x11) = 0x10;
          }
          if ((local_84 != 0) && (*(int *)(piVar12[3] + 0x4c) != 0)) {
            *(int *)(*(int *)(piVar12[3] + 0x4c) + ~uVar23 * 4) = piVar12[0x22];
          }
          bVar22 = *(byte *)(uVar10 * 0x48 + iVar16 + 0x2d);
          if ((bVar22 & 0x10) == 0) {
            FUN_0002cf84(piVar12,7,piVar32[0xbd],iVar34 + 1,bVar22 & 0x10);
          }
          else {
            if ((int)local_80 < 0) {
              local_80 = piVar12[0x22] - 1;
            }
            if (*(char *)(*piVar12 + 0x45) == '\0') {
              puVar26 = (undefined1 *)(local_80 * 0x14 + iVar11);
            }
            else {
              puVar26 = &DAT_0009a104;
            }
            iVar11 = piVar32[0xbd];
            iVar16 = uVar10 * 0x48 + iVar16;
            *(int *)(puVar26 + 8) = iVar6 + iVar31;
            FUN_000194b0(piVar12,iVar34,iVar11,*(undefined4 *)(iVar16 + 0x28),1);
            FUN_0002cf84(piVar12,0xd,0,iVar34,0);
            *(byte *)(iVar16 + 0x2d) = *(byte *)(iVar16 + 0x2d) & 0xef;
          }
          iVar6 = piVar12[0x22];
          iVar16 = piVar12[0x16];
          if (0 < iVar6) {
            *(undefined1 *)(iVar6 * 0x14 + iVar16 + -0x11) = 3;
          }
          if (iVar34 < 0) {
            iVar34 = iVar6 + -1;
          }
          if (*(char *)(*piVar12 + 0x45) == '\0') {
            puVar26 = (undefined1 *)(iVar34 * 0x14 + iVar16);
          }
          else {
            puVar26 = &DAT_0009a104;
          }
          *(int *)(puVar26 + 8) = iVar6;
          if (iVar30 != 0) {
            FUN_000207bc(param_1,iVar30);
          }
          FUN_00018874(param_1);
          if (local_68 < 0) {
            local_68 = piVar12[0x22] + -1;
          }
          if (*(char *)(*piVar12 + 0x45) == '\0') {
            puVar26 = (undefined1 *)(local_68 * 0x14 + piVar12[0x16]);
          }
          else {
            puVar26 = &DAT_0009a104;
          }
          *(int *)(puVar26 + 8) = piVar12[0x22];
        }
LAB_00051e9e:
        if (local_84 != 0) {
          FUN_00025c58(*param_1,local_84);
        }
        if (*(char *)(iVar15 + 0x45) != '\0') break;
      }
      if (*(char *)((int)param_1 + 0x199) == '\x02') {
        FUN_0003d78c(param_1,param_2,piVar32 + 199,piVar32 + 0xcc,local_a8,(char)piVar32[199],
                     local_94);
      }
      iVar16 = local_a8 + 1;
      piVar32[0xc4] = *(int *)(iVar9 + 0x88);
      uVar45 = FUN_00052780(piVar4,local_a8,local_c0,uStack_bc);
      piVar4[7] = piVar32[0xc2];
      piVar32 = piVar32 + 0x14;
      local_a8 = iVar16;
      if (local_9c == iVar16) {
        return piVar4;
      }
    } while( true );
  }
LAB_000515c8:
  param_1[0x22] = piVar4[9];
  FUN_00025ebc(iVar15,piVar4);
  return (int *)0x0;
LAB_000520c6:
  *(undefined1 *)((int)piVar4 + 0x2f) = 1;
  goto LAB_000514f8;
LAB_000525be:
  iVar6 = *(int *)(iVar6 + 0x14);
  if (iVar6 == 0) goto LAB_000526e8;
  goto LAB_000525c6;
LAB_000526e8:
  iVar34 = *(int *)(iVar16 + 0x24);
  goto LAB_000526f4;
}
