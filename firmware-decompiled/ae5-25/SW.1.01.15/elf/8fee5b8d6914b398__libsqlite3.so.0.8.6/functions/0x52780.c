// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ceb4、FUN_0002cf84、FUN_000207f8、FUN_0004d2c0、FUN_0004da50，操作全局量 LAB_0005280e、LAB_00052980，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052780
// 地址：0x52780
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_00052780(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  char cVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  char *pcVar30;
  uint *puVar31;
  uint *puVar32;
  char *pcVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined4 *puVar37;
  undefined4 *puVar38;
  int *piVar39;
  int iVar40;
  int iVar41;
  undefined4 *puVar42;
  byte *pbVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int *piVar47;
  int *piVar48;
  int *piVar49;
  bool bVar50;
  undefined8 uVar51;
  int local_d0;
  undefined1 *local_c0;
  uint local_b4;
  uint *local_b0;
  int local_a8;
  uint local_a4;
  int *local_a0;
  int *local_9c;
  uint local_98;
  int *local_94;
  uint local_90;
  int *local_8c;
  int local_88;
  uint local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  int *local_74;
  int *local_70;
  undefined4 *local_6c;
  int *local_68;
  int iStack_64;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar41 = param_1[1];
  puVar27 = param_1 + 0x14;
  piVar48 = (int *)*param_1;
  uVar35 = (uint)*(byte *)(param_1 + param_2 * 0x14 + 199);
  iVar19 = *piVar48;
  piVar47 = (int *)param_1[param_2 * 0x14 + 0xcc];
  piVar49 = (int *)piVar48[2];
  iVar26 = *(int *)(uVar35 * 0x48 + iVar41 + 0x34);
  if (0 < (int)param_1[0x7a]) {
    piVar10 = param_1 + 0x7a;
    uVar20 = 0;
    do {
      piVar10 = piVar10 + 1;
      if (iVar26 == *piVar10) {
        uVar14 = param_3 & ~(1 << (uVar20 & 0xff));
        uVar20 = param_4 & ~(0 << (uVar20 & 0xff) | 1 << (uVar20 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar20 & 0xff));
        goto LAB_0005280e;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_1[0x7a]);
  }
  uVar14 = param_3;
  uVar20 = param_4;
LAB_0005280e:
  bVar50 = (piVar47[9] & 0x40U) != 0;
  uVar21 = 0;
  if (bVar50) {
    uVar21 = *(ushort *)(param_1 + 10) ^ 0x20;
  }
  param_1[param_2 * 0x14 + 0xce] = uVar14;
  param_1[param_2 * 0x14 + 0xcf] = uVar20;
  if (bVar50) {
    uVar21 = (uVar21 & 0x3f) >> 5;
  }
  uVar20 = param_1[0x10];
  uVar14 = param_1[0x11];
  uVar6 = FUN_0002ceb4(piVar49[3]);
  iVar7 = piVar49[3];
  param_1[param_2 * 0x14 + 0xbf] = uVar6;
  param_1[param_2 * 0x14 + 0xc0] = uVar6;
  uVar8 = FUN_0002ceb4(iVar7);
  param_1[param_2 * 0x14 + 0xc2] = uVar8;
  if ((*(char *)(param_1 + param_2 * 0x14 + 199) != '\0') &&
     ((int)((uint)*(byte *)(uVar35 * 0x48 + iVar41 + 0x2c) << 0x1c) < 0)) {
    iVar7 = piVar48[0xb] + 1;
    piVar48[0xb] = iVar7;
    param_1[param_2 * 0x14 + 0xbc] = iVar7;
    FUN_0002cf84(piVar49,0x4c,0,iVar7,0);
  }
  iVar7 = uVar35 * 0x48 + iVar41;
  bVar18 = *(byte *)(iVar7 + 0x2d);
  local_b4 = bVar18 & 0x10;
  if ((bVar18 & 0x10) == 0) {
    uVar15 = piVar47[9];
    uVar20 = (uVar20 >> (param_2 & 0xff) | uVar14 << (0x20 - param_2 & 0xff) |
             uVar14 >> (param_2 - 0x20 & 0xff)) & 1;
    puVar9 = param_1 + param_2 * 0x14 + 0xbc;
    if ((uVar15 & 0x400) != 0) {
      uVar35 = (uint)*(ushort *)(piVar47 + 10);
      piVar48[0x10] = piVar48[0x10] + 1;
      iVar41 = FUN_000207f8(piVar48,uVar35 + 2);
      local_b0 = (uint *)param_1[param_2 * 0x14 + 0xbf];
      if (uVar35 != 0) {
        do {
          while( true ) {
            iVar7 = iVar41 + 2 + local_b4;
            piVar10 = *(int **)(piVar47[0xc] + local_b4 * 4);
            if (piVar10 != (int *)0x0) break;
LAB_00052980:
            local_b4 = local_b4 + 1;
            if (uVar35 == local_b4) goto LAB_000529b0;
          }
          if ((int)((uint)*(ushort *)(piVar10 + 3) << 0x1f) < 0) {
            FUN_0004d2c0(piVar48,piVar10,puVar9,local_b4,uVar20,iVar7);
            local_b0 = (uint *)param_1[param_2 * 0x14 + 0xc0];
            goto LAB_00052980;
          }
          local_b4 = local_b4 + 1;
          FUN_0004da50(piVar48,*(undefined4 *)(*piVar10 + 0x10),iVar7,1);
        } while (uVar35 != local_b4);
      }
LAB_000529b0:
      uVar20 = uVar35 - 1;
      FUN_0002cf84(piVar49,0x4c,piVar47[6],iVar41,0);
      FUN_0002cf84(piVar49,0x4c,uVar35,iVar41 + 1,0);
      iVar7 = piVar47[8];
      if ((char)piVar47[7] == '\0') {
        uVar6 = 0xfffffffe;
      }
      else {
        uVar6 = 0xfffffff5;
      }
      uVar11 = FUN_0002cf84(piVar49,0xb,iVar26,local_b0,iVar41);
      FUN_000274a4(piVar49,uVar11,iVar7,uVar6);
      *(undefined1 *)(piVar47 + 7) = 0;
      param_1[param_2 * 0x14 + 200] = iVar26;
      local_d0 = param_1[param_2 * 0x14 + 0xca];
      if (*(char *)((int)param_1 + 0x2d) == '\0') {
        uVar16 = 0x46;
      }
      else {
        uVar16 = 0xa1;
      }
      *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = uVar16;
      param_1[param_2 * 0x14 + 0xc9] = piVar49[0x22];
      if (uVar35 != 0) {
        local_b0 = (uint *)&DAT_0009a104;
        do {
          while ((piVar10 = *(int **)(piVar47[0xc] + uVar20 * 4), (int)uVar20 < 0x10 &&
                 (((int)(uint)*(ushort *)((int)piVar47 + 0x1e) >> (uVar20 & 0xff)) << 0x1f < 0))) {
            FUN_00020e6c(puVar9,puVar9 + 0x12,piVar10);
            bVar50 = uVar20 == 0;
            uVar20 = uVar20 - 1;
            if (bVar50) goto LAB_00052b26;
          }
          if ((int)((uint)*(ushort *)(piVar10 + 3) << 0x1f) < 0) {
            if (*(char *)(iVar19 + 0x45) == '\0') {
              local_d0 = local_d0 + -1;
              iVar7 = *(int *)(local_d0 * 0xc + param_1[param_2 * 0x14 + 0xcb] + 4);
              if (iVar7 < 0) {
                iVar7 = piVar49[0x22] + -1;
              }
              if (*(char *)(*piVar49 + 0x45) == '\0') {
                puVar31 = (uint *)(iVar7 * 0x14 + piVar49[0x16]);
              }
              else {
                puVar31 = local_b0;
              }
              FUN_0002cf84(piVar49,*(undefined1 *)puVar31,*(undefined4 *)((int)puVar31 + 4),
                           *(undefined4 *)((int)puVar31 + 8),*(undefined4 *)((int)puVar31 + 0xc));
            }
            iVar7 = FUN_00036d18(piVar48,0x25,0,0,0);
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(*piVar10 + 0xc);
              local_58 = 0;
              uStack_54 = 0;
              iVar46 = FUN_0001dae8(iVar19,0x9d,&local_58,0);
              *(int *)(iVar7 + 0x10) = iVar46;
              if (iVar46 != 0) {
                uVar6 = param_1[param_2 * 0x14 + 0xc2];
                *(uint *)(iVar46 + 0x1c) = iVar41 + 2 + uVar20;
                FUN_0004e4fc(piVar48,iVar7,uVar6,0);
              }
              *(undefined4 *)(iVar7 + 0xc) = 0;
              FUN_00025c58(iVar19,iVar7);
            }
          }
          bVar50 = uVar20 != 0;
          uVar20 = uVar20 - 1;
        } while (bVar50);
      }
LAB_00052b26:
      FUN_00018874(piVar48);
      goto LAB_00052b2c;
    }
    if ((-1 < (int)(uVar15 << 0x17)) || ((uVar15 & 5) == 0)) {
      if ((uVar15 & 0x102) != 0x102) {
        if ((uVar15 & 0x200) == 0) {
          if (-1 < (int)(uVar15 << 0x12)) {
            if ((bVar18 & 0x20) == 0) {
              uVar16 = (&DAT_00085a58)[uVar20];
              param_1[param_2 * 0x14 + 200] = iVar26;
              uVar4 = (&DAT_00085a5c)[uVar20];
              *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = uVar16;
              iVar19 = FUN_0002cf84(piVar49,uVar4,iVar26,uVar6,bVar18 & 0x20);
              *(undefined1 *)((int)param_1 + param_2 * 0x50 + 799) = 1;
              param_1[param_2 * 0x14 + 0xc9] = iVar19 + 1;
              goto LAB_00052b2c;
            }
            goto LAB_000528fa;
          }
          iVar22 = piVar48[10];
          iVar7 = piVar49[3];
          piVar48[10] = iVar22 + 1;
          iVar23 = piVar48[0xb] + 1;
          piVar48[0xb] = iVar23;
          uVar20 = FUN_0002ceb4(iVar7);
          local_74 = *(int **)piVar47[0xc];
          iVar46 = *(int *)(uVar35 * 0x48 + iVar41 + 0x18);
          iVar7 = local_74[7];
          param_1[param_2 * 0x14 + 200] = iVar23;
          *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 0x48;
          if (*(byte *)((int)param_1 + 0x2a) < 2) {
            local_b0 = (uint *)param_1[1];
          }
          else {
            uVar14 = *(byte *)((int)param_1 + 0x2a) - param_2;
            local_b0 = (uint *)FUN_0001d63c(iVar19,iVar7,(uVar14 - 1) * 0x48 + 0x50,0);
            if (local_b0 == (uint *)0x0) goto LAB_00052934;
            local_b0[1] = uVar14 & 0xff;
            *local_b0 = uVar14 & 0xff;
            memcpy(local_b0 + 2,(void *)(uVar35 * 0x48 + iVar41 + 8),0x48);
            iVar41 = param_1[1];
            if (0 < (int)(uVar14 - 1)) {
              puVar31 = local_b0 + 0x14;
              puVar42 = puVar9;
              do {
                pbVar43 = (byte *)(puVar42 + 0x1f);
                puVar32 = puVar31 + 0x12;
                puVar42 = puVar42 + 0x14;
                memcpy(puVar31,(void *)(iVar41 + 8 + (uint)*pbVar43 * 0x48),0x48);
                puVar31 = puVar32;
              } while (local_b0 + uVar14 * 0x12 + 2 != puVar32);
            }
          }
          if ((int)((uint)*(ushort *)(param_1 + 10) << 0x1b) < 0) {
            local_88 = 0;
            local_84 = 0;
          }
          else {
            bVar18 = *(byte *)(iVar46 + 0x2a) & 0x20;
            if ((*(byte *)(iVar46 + 0x2a) & 0x20) == 0) {
              local_88 = piVar48[0xb] + 1;
              piVar48[0xb] = local_88;
              FUN_0002cf84(piVar49,0x4f,bVar18,local_88,bVar18);
            }
            else {
              iVar41 = *(int *)(iVar46 + 8);
              while( true ) {
                if (iVar41 == 0) {
                  piVar48[10] = piVar48[10] + 1;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0x53eee);
                  (*pcVar1)();
                }
                if ((*(byte *)(iVar41 + 0x37) & 3) == 2) break;
                iVar41 = *(int *)(iVar41 + 0x14);
              }
              local_88 = piVar48[10];
              uVar2 = *(undefined2 *)(iVar41 + 0x32);
              piVar48[10] = local_88 + 1;
              FUN_0002cf84(piVar49,0x6b,local_88,uVar2,0);
              FUN_00038aa4(piVar48,iVar41);
            }
            local_84 = piVar48[0xb] + 1;
            piVar48[0xb] = local_84;
          }
          iVar41 = 0;
          local_78 = FUN_0002cf84(piVar49,0x4c,0,iVar23,0);
          piVar47 = local_74;
          iVar44 = param_1[0x17];
          if (iVar44 < 2) {
LAB_00053c94:
            local_a8 = 0;
          }
          else {
            iVar40 = 0;
            do {
              piVar10 = (int *)(param_1[0x19] + iVar41 * 0x30);
              iVar12 = *(int *)(param_1[0x19] + iVar41 * 0x30);
              if ((((piVar10 != piVar47) && (-1 < *(int *)(iVar12 + 4) << 0x1f)) &&
                  ((*(ushort *)((int)piVar10 + 10) & 6) == 0)) &&
                 ((*(ushort *)(piVar10 + 3) & 0x1fff) != 0)) {
                uVar6 = FUN_00027b68(iVar19,iVar12,*(ushort *)((int)piVar10 + 10) & 6);
                iVar40 = FUN_00026098(iVar19,iVar40,uVar6);
                iVar44 = param_1[0x17];
              }
              iVar41 = iVar41 + 1;
            } while (iVar41 < iVar44);
            if (iVar40 == 0) goto LAB_00053c94;
            local_a8 = FUN_00036d18(piVar48,0x11c,0,iVar40,0);
          }
          uVar5 = *(ushort *)(param_1 + 10);
          iVar41 = *(int *)(iVar7 + 0xc);
          if (iVar41 < 1) {
            bVar50 = false;
            param_1[param_2 * 0x14 + 0xca] = 0;
          }
          else {
            iVar44 = 0;
            bVar50 = false;
            local_70 = param_1 + param_2 * 0x14;
            local_a0 = (int *)0x0;
            local_6c = (undefined4 *)&DAT_0009a104;
            do {
              iVar40 = *(int *)(iVar7 + 0x14) + iVar44 * 0x30;
              if ((*(int *)(iVar40 + 0x14) == iVar26) ||
                 ((int)((uint)*(ushort *)(iVar40 + 0xc) << 0x15) < 0)) {
                iVar41 = *(int *)(*(int *)(iVar7 + 0x14) + iVar44 * 0x30);
                if (local_a8 != 0) {
                  if (-1 < *(int *)(iVar41 + 4) << 0x1f) {
                    *(int *)(local_a8 + 0xc) = iVar41;
                    iVar41 = local_a8;
                  }
                }
                iVar41 = FUN_0005121c(piVar48,local_b0,iVar41,0,0,uVar5 & 0x400 | 0x20,iVar22);
                if (iVar41 != 0) {
                  if (*(char *)((int)piVar48 + 0x199) == '\x02') {
                    FUN_0003d78c(piVar48,local_b0,iVar41 + 0x31c,iVar41 + 0x330,param_2,
                                 (char)local_70[199],0);
                  }
                  if ((int)((uint)*(ushort *)(param_1 + 10) << 0x1b) < 0) {
                    FUN_0002cf84(piVar49,0xe,iVar23,uVar20,0);
                  }
                  else {
                    iVar40 = iVar44;
                    if (*(int *)(iVar7 + 0xc) + -1 == iVar44) {
                      iVar40 = -1;
                    }
                    bVar18 = *(byte *)(iVar46 + 0x2a) & 0x20;
                    if ((*(byte *)(iVar46 + 0x2a) & 0x20) == 0) {
                      uVar6 = FUN_0003d25c(piVar48,iVar46,0xffffffff,iVar26,local_84,bVar18);
                      iVar12 = FUN_0002cf84(piVar49,0x3f,local_88,bVar18,uVar6);
                      FUN_000274a4(piVar49,iVar12,iVar40,0xfffffff2);
                    }
                    else {
                      iVar12 = *(int *)(iVar46 + 8);
                      while( true ) {
                        if (iVar12 == 0) goto LAB_00053ef0;
                        if ((*(byte *)(iVar12 + 0x37) & 3) == 2) break;
                        iVar12 = *(int *)(iVar12 + 0x14);
                      }
                      uVar35 = (uint)*(ushort *)(iVar12 + 0x32);
                      local_80 = uVar35;
                      local_7c = FUN_000207f8(piVar48,uVar35);
                      if (uVar35 != 0) {
                        iVar45 = 0;
                        iVar25 = local_80 * 2;
                        uVar35 = local_7c;
                        local_68 = piVar49;
                        iStack_64 = iVar41;
                        do {
                          psVar13 = (short *)(*(int *)(iVar12 + 4) + iVar45);
                          iVar45 = iVar45 + 2;
                          FUN_0003d31c(piVar48,iVar46,(int)*psVar13,iVar26,uVar35);
                          uVar35 = uVar35 + 1;
                        } while (iVar25 != iVar45);
                        iVar41 = iStack_64;
                        piVar49 = local_68;
                      }
                      if (iVar40 == 0) {
                        FUN_0002cf84(piVar49,99,local_7c,local_80,local_84);
                        FUN_0002cf84(piVar49,0x7e,local_88,local_84,0);
                        iVar12 = 0;
                      }
                      else {
                        iVar12 = FUN_0002cf84(piVar49,0x1f,local_88,0,local_7c);
                        FUN_000274a4(piVar49,iVar12,local_80,0xfffffff2);
                        if (iVar40 != -1) {
                          FUN_0002cf84(piVar49,99,local_7c,local_80,local_84);
                          FUN_0002cf84(piVar49,0x7e,local_88,local_84,0);
                          if (0 < piVar49[0x22]) {
                            *(undefined1 *)(piVar49[0x22] * 0x14 + piVar49[0x16] + -0x11) = 0x10;
                          }
                        }
                      }
                      FUN_00020834(piVar48,local_7c,local_80);
                    }
                    FUN_0002cf84(piVar49,0xe,iVar23,uVar20,0);
                    if (iVar12 != 0) {
                      if (iVar12 < 0) {
                        iVar12 = piVar49[0x22] + -1;
                      }
                      if (*(char *)(*piVar49 + 0x45) == '\0') {
                        puVar42 = (undefined4 *)(iVar12 * 0x14 + piVar49[0x16]);
                      }
                      else {
                        puVar42 = local_6c;
                      }
                      puVar42[2] = piVar49[0x22];
                    }
                  }
                  if (*(char *)(iVar41 + 0x2e) != '\0') {
                    bVar50 = true;
                  }
                  if ((*(uint *)(*(int *)(iVar41 + 0x330) + 0x24) & 0x200) == 0) {
LAB_00053a04:
                    local_a0 = (int *)0x0;
                  }
                  else {
                    iVar40 = *(int *)(*(int *)(iVar41 + 0x330) + 0x20);
                    if (iVar44 == 0) {
                      local_a0 = (int *)iVar40;
                    }
                    else if ((int *)iVar40 != local_a0) goto LAB_00053a04;
                    if (((int)((uint)*(byte *)(iVar46 + 0x2a) << 0x1a) < 0) &&
                       ((*(byte *)(iVar40 + 0x37) & 3) == 2)) {
                      local_a0 = (int *)0x0;
                    }
                  }
                  FUN_0002d7cc(iVar41);
                }
                iVar41 = *(int *)(iVar7 + 0xc);
              }
              iVar44 = iVar44 + 1;
            } while (iVar44 < iVar41);
            param_1[param_2 * 0x14 + 0xca] = local_a0;
            if (local_a0 != (int *)0x0) {
              param_1[param_2 * 0x14 + 0xbe] = iVar22;
            }
          }
          if (local_a8 != 0) {
            *(undefined4 *)(local_a8 + 0xc) = 0;
            FUN_00025c58(iVar19);
          }
          if ((int)local_78 < 0) {
            local_78 = piVar49[0x22] - 1;
          }
          if (*(char *)(*piVar49 + 0x45) == '\0') {
            puVar24 = (undefined1 *)(local_78 * 0x14 + piVar49[0x16]);
          }
          else {
            puVar24 = &DAT_0009a104;
          }
          *(int *)(puVar24 + 4) = piVar49[0x22];
          FUN_0002cf84(piVar49,0xd,0,param_1[param_2 * 0x14 + 0xbf],0);
          if (*(int *)(piVar49[3] + 0x4c) != 0) {
            *(int *)(*(int *)(piVar49[3] + 0x4c) + ~uVar20 * 4) = piVar49[0x22];
          }
          if (1 < *(byte *)((int)param_1 + 0x2a)) {
            FUN_0001cfe0(iVar19,local_b0);
          }
          if (!bVar50) {
            FUN_00020e6c(puVar9,puVar9 + 0x12,local_74);
          }
          goto LAB_00052b2c;
        }
        local_84 = (uint)*(ushort *)((int)piVar47 + 0x1a);
        uVar14 = (uint)*(ushort *)(piVar47 + 7);
        local_78 = *(ushort *)(param_1 + 10) & 1;
        uVar35 = (uint)*(ushort *)(piVar47 + 6);
        iVar41 = param_1[param_2 * 0x14 + 0xbe];
        local_80 = piVar47[8];
        if ((*(ushort *)(param_1 + 10) & 1) != 0) {
          if ((*(char *)((int)param_1 + 0x2b) < '\x01') || (*(ushort *)(local_80 + 0x32) <= uVar35))
          {
            local_78 = 0;
          }
          else {
            local_78 = 1;
          }
        }
        uVar34 = local_78;
        if ((uVar15 & 0x20) == 0) {
          local_8c = (int *)0x0;
          uVar36 = uVar35;
        }
        else {
          local_8c = *(int **)(piVar47[0xc] + uVar35 * 4);
          if (local_78 < local_84) {
            uVar34 = local_84;
          }
          uVar36 = uVar35 + 1;
        }
        local_7c = uVar35;
        if ((uVar15 & 0x10) == 0) {
          local_94 = (int *)0x0;
        }
        else {
          local_94 = *(int **)(piVar47[0xc] + uVar36 * 4);
          if (uVar34 < uVar14) {
            uVar34 = uVar14;
          }
          if ((int)((uint)*(ushort *)((int)local_94 + 10) << 0x17) < 0) {
            iVar7 = piVar48[0xb] + 1;
            piVar48[0xb] = iVar7;
            param_1[param_2 * 0x14 + 0xc5] = iVar7;
            FUN_0002cf84(piVar49,0x4c,1,iVar7,0);
            iVar46 = param_1[param_2 * 0x14 + 0xc5];
            iVar7 = *(int *)(local_80 + 0x1c);
            param_1[param_2 * 0x14 + 0xc6] = piVar49[0x22];
            param_1[param_2 * 0x14 + 0xc5] = iVar46 << 1;
            uVar15 = uVar20;
            if (*(char *)(iVar7 + uVar35) == '\x01') {
              uVar15 = uVar20 ^ 1;
            }
            param_1[param_2 * 0x14 + 0xc5] = uVar15 | iVar46 << 1;
          }
          if (local_8c == (int *)0x0) {
            iVar7 = (int)*(short *)(*(int *)(local_80 + 4) + uVar35 * 2);
            if (iVar7 < 0) {
              if (iVar7 == -2) {
                local_78 = 1;
              }
            }
            else if (*(char *)(*(int *)(*(int *)(local_80 + 0xc) + 4) + iVar7 * 0x10 + 0xc) == '\0')
            {
              local_78 = 1;
            }
          }
        }
        piVar10 = local_94;
        local_90 = uVar14;
        if (uVar35 < *(ushort *)(local_80 + 0x32)) {
          if ((*(char *)(*(int *)(local_80 + 0x1c) + uVar35) == '\0') == uVar20) goto LAB_0005318a;
        }
        else {
          uVar15 = uVar20;
          if (*(ushort *)(local_80 + 0x32) != uVar35) {
            uVar15 = 0;
          }
          if (uVar15 != 0) {
LAB_0005318a:
            local_94 = local_8c;
            local_8c = piVar10;
            local_b4 = local_78;
            local_78 = 0;
            local_90 = local_84 & 0xff;
            local_84 = uVar14;
          }
        }
        iVar7 = *piVar48;
        piVar10 = (int *)piVar48[2];
        puVar42 = (undefined4 *)param_1[param_2 * 0x14 + 0xcc];
        local_9c = (int *)(piVar48[0xb] + 1);
        uVar15 = (uint)*(ushort *)(puVar42 + 6);
        uVar6 = puVar42[8];
        uVar36 = (uint)*(ushort *)((int)puVar42 + 0x2a);
        piVar48[0xb] = piVar48[0xb] + uVar34 + uVar15;
        local_74 = local_9c;
        uVar6 = FUN_0001dcb4(iVar7,uVar6);
        uVar14 = FUN_0001d7d8(iVar7,uVar6);
        if (uVar36 == 0) {
          uVar29 = 0;
        }
        else {
          uVar6 = param_1[param_2 * 0x14 + 0xbe];
          if (uVar20 == 0) {
            FUN_0002cf84(piVar10,0x39,uVar6,0,0);
            iVar7 = FUN_0002cf84(piVar10,0xd,0,0,0);
            uVar11 = 0x1a;
          }
          else {
            FUN_0002cf84(piVar10,0x35,uVar6,0,0);
            iVar7 = FUN_0002cf84(piVar10,0xd,0,0,0);
            uVar11 = 0x17;
          }
          local_70 = (int *)FUN_0002cf84(piVar10,uVar11,uVar6,0,local_74);
          FUN_000274a4(piVar10,local_70,uVar36,0xfffffff2);
          piVar39 = local_74;
          iVar46 = piVar10[0x22];
          param_1[param_2 * 0x14 + 0xc1] = local_70;
          if (iVar7 < 0) {
            iVar7 = iVar46 + -1;
          }
          if (*(char *)(*piVar10 + 0x45) == '\0') {
            puVar24 = (undefined1 *)(iVar7 * 0x14 + piVar10[0x16]);
          }
          else {
            puVar24 = &DAT_0009a104;
          }
          *(int *)(puVar24 + 8) = iVar46;
          uVar28 = 0;
          local_70 = piVar48;
          local_6c = puVar42;
          do {
            uVar29 = uVar28 + 1;
            FUN_0002cf84(piVar10,0x60,uVar6,uVar28,(undefined1 *)((int)piVar39 + uVar28));
            uVar28 = uVar29;
          } while (uVar36 != uVar29);
          puVar42 = local_6c;
          piVar48 = local_70;
        }
        local_98 = uVar14;
        if ((int)uVar29 < (int)uVar15) {
          if (uVar14 != 0) {
            local_98 = 1;
          }
          local_68 = param_1 + param_2 * 0x14;
          local_74 = piVar49;
          local_70 = piVar47;
          local_6c = param_1;
          do {
            while( true ) {
              piVar39 = (int *)(uVar29 + (int)local_9c);
              piVar47 = *(int **)(puVar42[0xc] + uVar29 * 4);
              piVar49 = (int *)FUN_0004d2c0(piVar48,piVar47,puVar9,uVar29,uVar20,piVar39);
              if (piVar39 != piVar49) {
                if (uVar34 + uVar15 == 1) {
                  if (local_9c == (int *)0x0) {
                    local_9c = piVar49;
                  }
                  else {
                    FUN_000207bc(piVar48,local_9c);
                    local_9c = piVar49;
                  }
                }
                else {
                  FUN_0002cf84(piVar10,0x55,piVar49,piVar39,0);
                }
              }
              if ((int)((uint)*(ushort *)(piVar47 + 3) << 0x1f) < 0) break;
              if (-1 < (int)((uint)*(ushort *)(piVar47 + 3) << 0x17)) {
                uVar6 = *(undefined4 *)(*piVar47 + 0x10);
                if ((*(ushort *)((int)piVar47 + 10) & 0x800) == 0) {
                  uVar51 = FUN_00018794(uVar6);
                  if ((int)uVar51 != 0) {
                    FUN_0002cf84(piVar10,0x22,(undefined1 *)((int)local_9c + uVar29),local_68[0xbf],
                                 (int)((ulonglong)uVar51 >> 0x20));
                  }
                }
                if ((uVar14 != 0) &&
                   (((iVar7 = FUN_00018d00(uVar6,*(undefined1 *)(uVar14 + uVar29)), iVar7 == 0x41 ||
                     (*(char *)(uVar14 + uVar29) == 'A')) ||
                    (iVar7 = FUN_00020584(uVar6), iVar7 != 0)))) goto LAB_00053264;
              }
LAB_000531ea:
              uVar29 = uVar29 + 1;
              if (uVar15 == uVar29) goto LAB_00053270;
            }
            if ((local_98 & *(uint *)(*piVar47 + 4) >> 0xb) == 0) goto LAB_000531ea;
LAB_00053264:
            *(undefined1 *)(uVar14 + uVar29) = 0x41;
            uVar29 = uVar29 + 1;
          } while (uVar15 != uVar29);
LAB_00053270:
          param_1 = local_6c;
          piVar47 = local_70;
          piVar49 = local_74;
        }
        else {
          if (uVar14 != 0) {
            local_98 = 1;
          }
        }
        if (local_90 == 0) {
          local_98 = 0;
        }
        iVar7 = 0;
        if (local_98 != 0) {
          iVar7 = FUN_0001d7d8(iVar19,uVar14 + uVar35);
        }
        uVar6 = param_1[param_2 * 0x14 + 0xc0];
        if (local_8c == (int *)0x0) {
          uVar15 = uVar35;
          if (local_94 == (int *)0x0) {
            local_a0 = (int *)0x1;
            if (uVar35 != 0) {
              uVar15 = 1;
            }
          }
          else {
            local_a0 = (int *)(*(ushort *)(local_94 + 3) & 0x28);
            if (uVar35 != 0) {
              uVar15 = 1;
            }
            if ((*(ushort *)(local_94 + 3) & 0x28) != 0) {
              local_a0 = (int *)0x1;
            }
          }
          local_84 = uVar35;
          if (local_78 == 0) {
            local_a4 = 1;
            uVar34 = uVar35;
          }
          else {
            local_a4 = 0;
            uVar34 = uVar35 + 1;
            FUN_0002cf84(piVar49,0x4f,0,(undefined1 *)(uVar35 + (int)local_9c),0);
            uVar15 = 1;
          }
        }
        else {
          local_a4 = *(ushort *)(local_8c + 3) & 0x28;
          if ((*(ushort *)(local_8c + 3) & 0x28) != 0) {
            local_a4 = 1;
          }
          if (local_94 == (int *)0x0) {
            local_a0 = (int *)0x1;
          }
          else {
            local_a0 = (int *)(*(ushort *)(local_94 + 3) & 0x28);
            if ((*(ushort *)(local_94 + 3) & 0x28) != 0) {
              local_a0 = (int *)0x1;
            }
          }
          pcVar30 = *(char **)(*local_8c + 0x10);
          FUN_0004da50(piVar48,pcVar30,(undefined1 *)(uVar35 + (int)local_9c),local_84);
          if ((int)((uint)*(ushort *)((int)local_8c + 10) << 0x17) < 0) {
            FUN_00020ecc(piVar49,puVar9 + 9);
          }
          iVar46 = FUN_00018794(pcVar30);
          if (iVar46 != 0) {
            FUN_0002cf84(piVar49,0x22,(undefined1 *)(uVar35 + (int)local_9c),uVar6,0);
          }
          if (uVar14 != 0) {
            FUN_00020618(pcVar30,local_84,uVar14 + uVar35);
          }
          cVar17 = *pcVar30;
          if (cVar17 == -99) {
            cVar17 = pcVar30[0x26];
          }
          local_84 = local_84 + uVar35;
          uVar34 = local_84;
          if (cVar17 == -0x62) {
            iVar46 = **(int **)(pcVar30 + 0x14);
LAB_0005366c:
            if (1 < iVar46) {
              uVar15 = 1;
              local_a4 = 1;
              goto LAB_0005333c;
            }
          }
          else if (cVar17 == 'w') {
            iVar46 = *(int *)**(undefined4 **)(pcVar30 + 0x14);
            goto LAB_0005366c;
          }
          uVar15 = 1;
          FUN_00020e6c(puVar9,puVar9 + 0x12,local_8c);
        }
LAB_0005333c:
        FUN_0002d228(piVar48,local_9c,local_84,uVar14);
        if ((*(ushort *)((int)piVar47 + 0x2a) == 0) || (*(ushort *)((int)piVar47 + 0x2a) != uVar34))
        {
          FUN_0002d008(piVar49,(&UNK_00085a4c)[uVar20 + uVar15 * 4 + local_a4 * 2],iVar41,uVar6,
                       local_9c,uVar34);
        }
        if (local_94 == (int *)0x0) {
          if (local_b4 == 0) goto LAB_00053400;
          local_7c = uVar35 + 1;
          FUN_0002cf84(piVar49,0x4f,0,(undefined1 *)(uVar35 + (int)local_9c),0);
          local_a0 = local_94;
          FUN_0001cfe0(iVar19,uVar14);
          FUN_0001cfe0(iVar19,iVar7);
          param_1[param_2 * 0x14 + 0xc9] = piVar49[0x22];
LAB_000536e4:
          FUN_0002d008(piVar49,(&UNK_00085a54)[uVar20 * 2 + (int)local_a0],iVar41,uVar6,local_9c,
                       local_7c);
        }
        else {
          pcVar30 = *(char **)(*local_94 + 0x10);
          puVar24 = (undefined1 *)(uVar35 + (int)local_9c);
          FUN_000187f8(piVar48,puVar24,1);
          FUN_0004da50(piVar48,pcVar30,puVar24,local_90);
          if ((int)((uint)*(ushort *)((int)local_94 + 10) << 0x17) < 0) {
            FUN_00020ecc(piVar49,puVar9 + 9);
          }
          iVar46 = FUN_00018794(pcVar30);
          if (iVar46 != 0) {
            FUN_0002cf84(piVar49,0x22,puVar24,uVar6,0);
          }
          if (iVar7 != 0) {
            FUN_00020618(pcVar30,local_90,iVar7);
            FUN_0002d228(piVar48,puVar24,local_90,iVar7);
          }
          cVar17 = *pcVar30;
          if (cVar17 == -99) {
            cVar17 = pcVar30[0x26];
          }
          local_7c = uVar35 + local_90;
          if (cVar17 == -0x62) {
            iVar46 = **(int **)(pcVar30 + 0x14);
LAB_00053ce4:
            if (1 < iVar46) {
              local_a0 = (int *)0x1;
              goto LAB_00053400;
            }
          }
          else if (cVar17 == 'w') {
            iVar46 = *(int *)**(undefined4 **)(pcVar30 + 0x14);
            goto LAB_00053ce4;
          }
          FUN_00020e6c(puVar9,puVar9 + 0x12,local_94);
LAB_00053400:
          FUN_0001cfe0(iVar19,uVar14);
          FUN_0001cfe0(iVar19,iVar7);
          param_1[param_2 * 0x14 + 0xc9] = piVar49[0x22];
          if (local_7c != 0) goto LAB_000536e4;
        }
        if (uVar21 == 0) {
          if ((int)((uint)*(byte *)(*(int *)(local_80 + 0xc) + 0x2a) << 0x1a) < 0) {
            if (iVar26 != iVar41) {
              iVar19 = *(int *)(*(int *)(local_80 + 0xc) + 8);
joined_r0x00053b12:
              if (iVar19 == 0) {
LAB_00053ef0:
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x53ef4);
                (*pcVar1)();
              }
              if ((*(byte *)(iVar19 + 0x37) & 3) != 2) goto LAB_00053b16;
              iVar7 = FUN_000207f8(piVar48,*(undefined2 *)(iVar19 + 0x32));
              uVar14 = local_80;
              uVar35 = 0;
              if (*(short *)(iVar19 + 0x32) != 0) {
                iVar46 = 0;
                do {
                  uVar35 = (uint)*(ushort *)(uVar14 + 0x34);
                  if (uVar35 != 0) {
                    psVar13 = (short *)(*(int *)(uVar14 + 4) + -2);
                    uVar21 = 0;
                    do {
                      psVar13 = psVar13 + 1;
                      if (*psVar13 == *(short *)(*(int *)(iVar19 + 4) + iVar46 * 2)) {
                        iVar22 = (int)(short)uVar21;
                        goto LAB_00053b66;
                      }
                      uVar21 = uVar21 + 1;
                    } while (uVar35 != uVar21);
                  }
                  iVar22 = -1;
LAB_00053b66:
                  iVar23 = iVar7 + iVar46;
                  iVar46 = iVar46 + 1;
                  FUN_0002cf84(piVar49,0x60,iVar41,iVar22,iVar23);
                  uVar35 = (uint)*(ushort *)(iVar19 + 0x32);
                } while (iVar46 < (int)uVar35);
              }
              FUN_0002d008(piVar49,0x1e,iVar26,uVar8,iVar7,uVar35);
            }
          }
          else if ((int)((uint)*(ushort *)(param_1 + 10) << 0x15) < 0) {
            iVar19 = piVar48[0xb] + 1;
            piVar48[0xb] = iVar19;
            FUN_0002cf84(piVar49,0x81,iVar41,iVar19,0);
            if (-1 < (int)((uint)*(ushort *)(*piVar48 + 0x40) << 0x1e)) {
              FUN_00020710(piVar48,iVar26,0xffffffff,iVar19);
            }
            FUN_0002cf84(piVar49,0x21,iVar26,0,iVar19);
          }
          else {
            puVar9 = (undefined4 *)*param_1;
            uVar6 = puVar9[2];
            FUN_0002cf84(uVar6,0x80,iVar41,0,iVar26);
            uVar35 = local_80;
            if ((int)((uint)*(ushort *)(param_1 + 10) << 0x1a) < 0) {
              puVar42 = (undefined4 *)puVar9[0x1f];
              if ((undefined4 *)puVar9[0x1f] == (undefined4 *)0x0) {
                puVar42 = puVar9;
              }
              if (puVar42[0x17] == 0) {
                iVar19 = *(int *)(local_80 + 0xc);
                piVar10 = (int *)FUN_0001d698(*puVar9,extraout_r1,
                                              (*(short *)(iVar19 + 0x22) + 1) * 4,0);
                if (piVar10 != (int *)0x0) {
                  iVar7 = *(ushort *)(uVar35 + 0x34) - 1;
                  *piVar10 = (int)*(short *)(iVar19 + 0x22);
                  if (0 < iVar7) {
                    psVar13 = (short *)(*(int *)(local_80 + 4) + -2);
                    iVar19 = 1;
                    do {
                      psVar13 = psVar13 + 1;
                      if (-1 < *psVar13) {
                        piVar10[*psVar13 + 1] = iVar19;
                      }
                      bVar50 = iVar19 < iVar7;
                      iVar19 = iVar19 + 1;
                    } while (bVar50);
                  }
                  FUN_000274a4(uVar6,0xffffffff,piVar10,0xfffffff1);
                }
              }
            }
          }
        }
        uVar35 = piVar47[9];
        if ((int)(uVar35 << 0x13) < 0) {
          *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 0xa1;
        }
        else if (uVar20 == 0) {
          *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 7;
        }
        else {
          *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 6;
        }
        param_1[param_2 * 0x14 + 200] = iVar41;
        *(byte *)((int)param_1 + param_2 * 0x50 + 0x31e) = (byte)(uVar35 >> 0x10) & 1;
        if ((uVar35 & 0xf) == 0) {
          *(undefined1 *)((int)param_1 + param_2 * 0x50 + 799) = 1;
        }
        goto LAB_00052b2c;
      }
      bVar50 = (uVar15 & 0x20) != 0;
      if (bVar50) {
        puVar42 = *(undefined4 **)piVar47[0xc];
      }
      else {
        puVar42 = (undefined4 *)0x0;
      }
      if ((int)(uVar15 << 0x1b) < 0) {
        puVar38 = *(undefined4 **)(piVar47[0xc] + (uint)bVar50 * 4);
        puVar37 = puVar38;
        if (uVar20 == 0) goto LAB_00053016;
        if (puVar38 == (undefined4 *)0x0) goto LAB_00053522;
LAB_0005301c:
        local_58 = 0x1917181a;
        pbVar43 = (byte *)*puVar38;
        pcVar30 = *(char **)(pbVar43 + 0x10);
        cVar17 = *pcVar30;
        if (cVar17 == -99) {
          cVar17 = pcVar30[0x26];
        }
        if (cVar17 == -0x62) {
          iVar19 = **(int **)(pcVar30 + 0x14);
LAB_00053572:
          if (iVar19 < 2) goto LAB_00053040;
          if (*(char *)((int)piVar48 + 0x13) == '\0') {
            iVar19 = piVar48[0xb] + 1;
            piVar48[0xb] = iVar19;
          }
          else {
            bVar18 = *(char *)((int)piVar48 + 0x13) - 1;
            *(byte *)((int)piVar48 + 0x13) = bVar18;
            iVar19 = piVar48[bVar18 + 0x58];
          }
          local_5c = iVar19;
          FUN_0004da50(piVar48,pcVar30,iVar19,1);
          uVar16 = *(undefined1 *)((int)&local_58 + (*pbVar43 - 0x26 | 1));
        }
        else {
          if (cVar17 == 'w') {
            iVar19 = *(int *)**(undefined4 **)(pcVar30 + 0x14);
            goto LAB_00053572;
          }
LAB_00053040:
          iVar19 = FUN_0004dadc(piVar48,pcVar30,&local_5c);
          FUN_00020e6c(puVar9,puVar9 + 0x12,puVar38);
          uVar16 = *(undefined1 *)((int)&local_80 + *pbVar43 + 2);
        }
        FUN_0002cf84(piVar49,uVar16,iVar26,uVar6,iVar19);
        FUN_000187f8(piVar48,iVar19,1);
        if (local_5c != 0) {
          FUN_000207bc(piVar48);
        }
      }
      else {
        puVar37 = (undefined4 *)0x0;
        if (uVar20 == 0) {
LAB_00053016:
          bVar50 = puVar42 != (undefined4 *)0x0;
          puVar38 = puVar42;
          puVar42 = puVar37;
          if (bVar50) goto LAB_0005301c;
          uVar11 = 0x39;
        }
        else {
LAB_00053522:
          uVar11 = 0x35;
        }
        FUN_0002cf84(piVar49,uVar11,iVar26,uVar6,0);
      }
      if (puVar42 == (undefined4 *)0x0) {
        iVar19 = piVar49[0x22];
        *(char *)((int)param_1 + param_2 * 0x50 + 0x31d) = '\a' - (char)uVar20;
        param_1[param_2 * 0x14 + 200] = iVar26;
        param_1[param_2 * 0x14 + 0xc9] = iVar19;
        goto LAB_00052b2c;
      }
      pcVar33 = (char *)*puVar42;
      iVar19 = piVar48[0xb] + 1;
      piVar48[0xb] = iVar19;
      FUN_0004da50(piVar48,*(undefined4 *)(pcVar33 + 0x10),iVar19);
      pcVar30 = *(char **)(pcVar33 + 0x10);
      cVar17 = *pcVar30;
      if (cVar17 == -99) {
        cVar17 = pcVar30[0x26];
      }
      if (cVar17 == -0x62) {
        iVar41 = **(int **)(pcVar30 + 0x14);
LAB_00053650:
        if (iVar41 < 2) goto LAB_000530b6;
LAB_00053656:
        if (uVar20 == 0) {
          uVar11 = 0x26;
        }
        else {
          uVar11 = 0x28;
        }
      }
      else {
        if (cVar17 == 'w') {
          iVar41 = *(int *)**(undefined4 **)(pcVar30 + 0x14);
          goto LAB_00053650;
        }
LAB_000530b6:
        if ((*pcVar33 - 0x26U & 0xfd) != 0) goto LAB_00053656;
        if (uVar20 == 0) {
          uVar11 = 0x29;
        }
        else {
          uVar11 = 0x27;
        }
      }
      if (cVar17 == -0x62) {
        iVar41 = **(int **)(pcVar30 + 0x14);
LAB_00053ca6:
        if (iVar41 < 2) goto LAB_000530dc;
      }
      else {
        if (cVar17 == 'w') {
          iVar41 = *(int *)**(undefined4 **)(pcVar30 + 0x14);
          goto LAB_00053ca6;
        }
LAB_000530dc:
        FUN_00020e6c(puVar9,puVar9 + 0x12,puVar42);
      }
      iVar7 = piVar49[0x22];
      iVar41 = piVar48[0xb] + 1;
      *(char *)((int)param_1 + param_2 * 0x50 + 0x31d) = '\a' - (char)uVar20;
      param_1[param_2 * 0x14 + 200] = iVar26;
      param_1[param_2 * 0x14 + 0xc9] = iVar7;
      piVar48[0xb] = iVar41;
      FUN_0002cf84(piVar49,0x7b,iVar26,iVar41,0);
      if (-1 < (int)((uint)*(ushort *)(*piVar48 + 0x40) << 0x1e)) {
        FUN_00020710(piVar48,iVar26,0xffffffff,iVar41);
      }
      FUN_0002cf84(piVar49,uVar11,iVar19,uVar6,iVar41);
      if (0 < piVar49[0x22]) {
        *(undefined1 *)(piVar49[0x22] * 0x14 + piVar49[0x16] + -0x11) = 0x53;
      }
      goto LAB_00052b2c;
    }
    uVar6 = *(undefined4 *)piVar47[0xc];
    iVar41 = piVar48[0xb] + 1;
    piVar48[0xb] = iVar41;
    iVar19 = FUN_0004d2c0(piVar48,uVar6,puVar9,0,uVar20,iVar41);
    if (iVar41 != 0 && iVar41 != iVar19) {
      FUN_000207bc(piVar48,iVar41);
    }
    FUN_0002cf84(piVar49,0x20,iVar26,param_1[param_2 * 0x14 + 0xc0],iVar19);
    FUN_000187f8(piVar48,iVar19,1);
    if (-1 < (int)((uint)*(ushort *)(*piVar48 + 0x40) << 0x1e)) {
      FUN_00020710(piVar48,iVar26,0xffffffff,iVar19);
    }
LAB_000528fa:
    iVar41 = param_1[0x17];
    iVar19 = param_1[0x19];
    *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 0xa1;
    if (iVar41 < 1) goto LAB_00052916;
LAB_00052b3a:
    iVar19 = iVar19 + 0x30;
    local_c0 = &DAT_0009a104;
    iVar7 = param_1[param_2 * 0x14 + 0xbc];
LAB_00052b94:
    do {
      if ((*(ushort *)(iVar19 + -0x26) & 6) == 0) {
        if (!((*(uint *)(iVar19 + -4) & param_1[param_2 * 0x14 + 0xcf]) == 0 &&
             (*(uint *)(iVar19 + -8) & param_1[param_2 * 0x14 + 0xce]) == 0)) {
          iVar41 = iVar41 + -1;
          iVar19 = iVar19 + 0x30;
          *(undefined1 *)((int)param_1 + 0x2e) = 1;
          if (iVar41 == 0) break;
          goto LAB_00052b94;
        }
        iVar46 = *(int *)(iVar19 + -0x30);
        if ((iVar7 == 0) || (*(int *)(iVar46 + 4) << 0x1f < 0)) {
          if ((int)((uint)*(ushort *)(iVar19 + -0x26) << 0x16) < 0) {
            iVar7 = FUN_0002cf84(piVar49,(param_1[param_2 * 0x14 + 0xc5] & 1) + 0x15,
                                 (uint)param_1[param_2 * 0x14 + 0xc5] >> 1,0,0);
            FUN_0004e4fc(piVar48,iVar46,uVar8,0x10);
            if (iVar7 != 0) {
              if (iVar7 < 0) {
                iVar7 = piVar49[0x22] + -1;
              }
              if (*(char *)(*piVar49 + 0x45) == '\0') {
                puVar24 = (undefined1 *)(iVar7 * 0x14 + piVar49[0x16]);
              }
              else {
                puVar24 = local_c0;
              }
              *(int *)(puVar24 + 8) = piVar49[0x22];
            }
          }
          else {
            FUN_0004e4fc(piVar48,iVar46,uVar8,0x10);
          }
          iVar7 = param_1[param_2 * 0x14 + 0xbc];
          *(ushort *)(iVar19 + -0x26) = *(ushort *)(iVar19 + -0x26) | 4;
        }
      }
      iVar41 = iVar41 + -1;
      iVar19 = iVar19 + 0x30;
    } while (iVar41 != 0);
    iVar19 = param_1[0x17];
    piVar47 = (int *)param_1[0x19];
    if (0 < iVar19) {
      do {
        if (((((*(ushort *)((int)piVar47 + 10) & 6) == 0) &&
             ((*(ushort *)(piVar47 + 3) & 0x82) != 0)) &&
            ((int)((uint)*(ushort *)(piVar47 + 3) << 0x14) < 0)) &&
           ((piVar47[5] == iVar26 && (iVar7 == 0)))) {
          iVar41 = *piVar47;
          puVar9 = (undefined4 *)FUN_00039b0c(puVar27,iVar26,piVar47[7],0x83,param_3,param_4,0x83,0)
          ;
          if ((puVar9 != (undefined4 *)0x0) &&
             (-1 < (int)((uint)*(ushort *)((int)puVar9 + 10) << 0x1d))) {
            puVar9 = (undefined4 *)*puVar9;
            local_58 = *puVar9;
            uStack_54 = puVar9[1];
            uStack_50 = puVar9[2];
            local_48 = puVar9[4];
            uStack_44 = puVar9[5];
            uStack_40 = puVar9[6];
            uStack_3c = puVar9[7];
            local_4c = *(undefined4 *)(iVar41 + 0xc);
            local_38 = puVar9[8];
            uStack_34 = puVar9[9];
            uStack_30 = puVar9[10];
            uStack_2c = puVar9[0xb];
            FUN_0004e4fc(piVar48,&local_58,uVar8,0x10);
          }
          iVar7 = param_1[param_2 * 0x14 + 0xbc];
        }
        iVar19 = iVar19 + -1;
        piVar47 = piVar47 + 0xc;
      } while (iVar19 != 0);
    }
  }
  else {
    uVar11 = *(undefined4 *)(iVar7 + 0x24);
    FUN_0002cf84(piVar49,0xf,uVar11,0,*(undefined4 *)(iVar7 + 0x20));
    uVar6 = FUN_0002cf84(piVar49,0x10,uVar11,uVar6,0);
    *(undefined1 *)((int)param_1 + param_2 * 0x50 + 0x31d) = 0xd;
    param_1[param_2 * 0x14 + 0xc9] = uVar6;
LAB_00052b2c:
    iVar41 = param_1[0x17];
    iVar19 = param_1[0x19];
    if (0 < iVar41) goto LAB_00052b3a;
LAB_00052916:
    iVar7 = param_1[param_2 * 0x14 + 0xbc];
  }
  if (iVar7 == 0) {
    param_3 = param_1[param_2 * 0x14 + 0xce];
    param_4 = param_1[param_2 * 0x14 + 0xcf];
  }
  else {
    param_1[param_2 * 0x14 + 0xc3] = piVar49[0x22];
    FUN_0002cf84(piVar49,0x4c,1,param_1[param_2 * 0x14 + 0xbc],0);
    bVar18 = *(byte *)((int)piVar48 + 0x19);
    piVar49 = piVar48;
    if (bVar18 != 0) {
      do {
        if (*(char *)((int)piVar49 + 0x9e) != '\0') {
          bVar3 = *(byte *)((int)piVar48 + 0x13);
          if (bVar3 < 8) {
            *(byte *)((int)piVar48 + 0x13) = bVar3 + 1;
            piVar48[bVar3 + 0x58] = piVar49[0x29];
          }
        }
        piVar49 = piVar49 + 5;
      } while (piVar48 + (short)(ushort)bVar18 * 5 != piVar49);
    }
    iVar19 = 0;
    *(undefined1 *)((int)piVar48 + 0x19) = 0;
    iVar26 = param_1[0x17];
    if (0 < iVar26) {
      uVar35 = param_1[param_2 * 0x14 + 0xce];
      uVar20 = param_1[param_2 * 0x14 + 0xcf];
      puVar27 = (undefined4 *)param_1[0x19];
      do {
        if (((*(ushort *)((int)puVar27 + 10) & 6) == 0) &&
           ((puVar27[0xb] & uVar20) == 0 && (puVar27[10] & uVar35) == 0)) {
          FUN_0004e4fc(piVar48,*puVar27,uVar8,0x10);
          uVar35 = param_1[param_2 * 0x14 + 0xce];
          uVar20 = param_1[param_2 * 0x14 + 0xcf];
          iVar26 = param_1[0x17];
          *(ushort *)((int)puVar27 + 10) = *(ushort *)((int)puVar27 + 10) | 4;
        }
        iVar19 = iVar19 + 1;
        puVar27 = puVar27 + 0xc;
      } while (iVar19 < iVar26);
      return CONCAT44(uVar20,uVar35);
    }
    param_3 = param_1[param_2 * 0x14 + 0xce];
    param_4 = param_1[param_2 * 0x14 + 0xcf];
  }
LAB_00052934:
  return CONCAT44(param_4,param_3);
LAB_00053b16:
  iVar19 = *(int *)(iVar19 + 0x14);
  goto joined_r0x00053b12;
}
