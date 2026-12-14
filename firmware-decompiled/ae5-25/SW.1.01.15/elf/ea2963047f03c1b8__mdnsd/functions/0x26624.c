// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002f00c、FUN_00033258、FUN_00011c32、FUN_00014246、FUN_0003330c，使用字符串 "uDNS_SetupDNSConfig"，并访问全局量 DAT_0007ac9c，根据条件分支处理。
// 名称：FUN_00026624
// 地址：0x26624
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026624(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  bool bVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int **ppiVar21;
  void *__ptr;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  undefined1 *puVar25;
  int iVar26;
  undefined *puVar27;
  int iVar28;
  int iVar29;
  int *local_180;
  int *local_17c;
  undefined4 local_164;
  int local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  int iStack_148;
  int local_144;
  undefined4 *local_140;
  int *local_13c;
  int local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined1 auStack_128 [260];

  local_180 = (int *)(param_1 + 0x2194);
  iVar18 = *(int *)(param_1 + 0x2194);
  puVar22 = (undefined4 *)(param_1 + 0x2198);
  FUN_0002f00c();
  FUN_00033258(param_1,"uDNS_SetupDNSConfig");
  for (piVar19 = *(int **)(param_1 + 0x2194); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
    piVar19[0x4a] = 0;
    DAT_0007ac9c = DAT_0007ac9c + -1;
    piVar19[9] = piVar19[9] | 1;
  }
  for (piVar19 = *(int **)(param_1 + 0x2198); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
    piVar19[2] = piVar19[2] | 1;
  }
  iVar8 = FUN_00011c32(param_1,1,0,auStack_128,0,0,1);
  if (iVar8 == 0) {
    FUN_00014246(param_1,auStack_128);
    for (piVar19 = *(int **)(param_1 + 0x2194); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
      piVar19[0x4a] = 0;
      DAT_0007ac9c = DAT_0007ac9c + '\x01';
      piVar19[9] = piVar19[9] & 0xfffffffe;
    }
    for (piVar19 = *(int **)(param_1 + 0x2198); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
      piVar19[2] = piVar19[2] & 0xfffffffe;
    }
    FUN_0003330c(param_1,"uDNS_SetupDNSConfig");
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_SetupDNSConfig: No configuration change");
    }
  }
  else {
    while (puVar9 = (undefined4 *)*puVar22, puVar9 != (undefined4 *)0x0) {
      if ((int)(puVar9[2] << 0x1f) < 0) {
        *puVar22 = *puVar9;
        free(puVar9);
      }
      else {
        puVar9[2] = puVar9[2] & 0xfffffffd;
        puVar22 = (undefined4 *)*puVar22;
      }
    }
    bVar6 = false;
    for (piVar19 = *(int **)(param_1 + 0x2b4); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
      if ((*(short *)((int)piVar19 + 0x16e) != 0) && (piVar19[0xf] == 0)) {
        FUN_00018514(param_1,piVar19);
        *(undefined2 *)((int)piVar19 + 0xea) = 0;
        iVar8 = FUN_00018654(param_1,piVar19);
        iVar16 = piVar19[0x37];
        if (iVar8 == iVar16) {
          for (piVar20 = (int *)*piVar19; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if ((int *)piVar20[0xf] == piVar19) {
              iVar8 = piVar19[0x39];
              piVar20[0x38] = piVar19[0x38];
              piVar20[0x39] = iVar8;
              piVar20[0x37] = piVar19[0x37];
            }
          }
        }
        else {
          if (DAT_0007ad18 != 0) {
            if (iVar16 == 0) {
              uVar1 = 0;
              uVar2 = 0;
              iVar26 = 0;
            }
            else {
              uVar1 = *(undefined1 *)(iVar16 + 0x20);
              iVar26 = iVar16 + 0xc;
              uVar2 = *(undefined1 *)(iVar16 + 0x21);
            }
            if (iVar16 == 0) {
              puVar25 = &LAB_0004b0e6_1;
            }
            else {
              puVar25 = (undefined1 *)(iVar16 + 0x28);
            }
            if (iVar8 == 0) {
              uVar3 = 0;
              uVar4 = 0;
              iVar16 = 0;
            }
            else {
              uVar3 = *(undefined1 *)(iVar8 + 0x20);
              iVar16 = iVar8 + 0xc;
              uVar4 = *(undefined1 *)(iVar8 + 0x21);
            }
            if (iVar8 == 0) {
              puVar15 = &LAB_0004b0e6_1;
            }
            else {
              puVar15 = (undefined1 *)(iVar8 + 0x28);
            }
            uVar10 = FUN_00033476((short)piVar19[0x9c]);
            FUN_0003cd9c(3,
                         "uDNS_SetupDNSConfig: Updating DNS Server from %#a:%d (%##s) to %#a:%d (%##s) for question %##s (%s) (scope:%p)"
                         ,iVar26,CONCAT11(uVar1,uVar2),puVar25,iVar16,CONCAT11(uVar3,uVar4),puVar15,
                         piVar19 + 0x5c,uVar10,piVar19[0x54]);
          }
          bVar5 = *(byte *)(piVar19 + 0x2f);
          uVar11 = FUN_000150d4(param_1,piVar19,iVar8);
          if (bVar5 == uVar11) {
            FUN_000265e0(param_1,piVar19,iVar8);
            *(undefined1 *)(piVar19 + 0x3b) = 0;
            uVar7 = FUN_0001c86c(param_1);
            *(undefined2 *)((int)piVar19 + 0x16e) = uVar7;
            if ((((char)piVar19[0x9e] == '\0') || ((char)piVar19[0x2f] == '\0')) &&
               (*(char *)((int)piVar19 + 0x14a) == '\0')) {
              FUN_0001b5d0(param_1,piVar19,1);
              for (piVar20 = (int *)*piVar19; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                if ((int *)piVar20[0xf] == piVar19) {
                  FUN_0001b5d0(param_1,piVar20,1);
                }
              }
            }
          }
          else {
            piVar20 = (int *)*piVar19;
            *(char *)(piVar19 + 0x2f) = (char)uVar11;
            *(undefined1 *)((int)piVar19 + 0x113) = 1;
            for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              if ((int *)piVar20[0xf] == piVar19) {
                *(undefined1 *)((int)piVar20 + 0x113) = 1;
              }
            }
            bVar6 = true;
          }
        }
      }
    }
    if (bVar6) {
      iVar8 = *(int *)(param_1 + 0x2c8);
      local_13c = piVar19;
      if (iVar8 != 0) {
        uVar10 = FUN_00033476(*(undefined2 *)(iVar8 + 0x270));
        FUN_0003cd9c(0,"RestartUnicastQuestions: ERROR!! m->RestartQuestion already set: %##s (%s)",
                     iVar8 + 0x170,uVar10);
      }
      *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_1 + 0x2b4);
      while (puVar22 = *(undefined4 **)(param_1 + 0x2c8), puVar22 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x2c8) = *puVar22;
        if (*(char *)((int)puVar22 + 0x113) != '\0') {
          if (*(short *)((int)puVar22 + 0x16e) == 0) {
            uVar10 = FUN_00033476(*(undefined2 *)(puVar22 + 0x9c));
            FUN_0003cd9c(0,
                         "RestartUnicastQuestions: ERROR!! Restart set for multicast question %##s (%s)"
                         ,puVar22 + 0x5c,uVar10);
          }
          *(undefined1 *)((int)puVar22 + 0x113) = 0;
          FUN_0001e3d0(param_1,puVar22,&local_13c);
        }
      }
      while (piVar19 = local_13c, local_13c != (int *)0x0) {
        piVar20 = (int *)*local_13c;
        *local_13c = 0;
        if (DAT_0007ad18 != 0) {
          piVar24 = local_13c + 0x9c;
          local_13c = piVar20;
          uVar10 = FUN_00033476((short)*piVar24);
          FUN_0003cd9c(3,"RestartUnicastQuestions: Start question %p %##s (%s)",piVar19,
                       piVar19 + 0x5c,uVar10);
          piVar20 = local_13c;
        }
        local_13c = piVar20;
        FUN_0001c8b2(param_1,piVar19);
      }
    }
    local_17c = (int *)(param_1 + 0x2e8);
    piVar20 = (int *)(param_1 + 0xab4);
    piVar19 = local_17c;
    do {
      piVar24 = piVar19 + 1;
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        for (piVar23 = (int *)piVar19[2]; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
          if (piVar23[7] == 0) {
            iVar8 = piVar23[0x11];
            iVar16 = piVar23[8];
            if (iVar8 == 0) {
              uVar10 = 0xffffffff;
              iVar8 = 0;
            }
            else {
              uVar10 = *(undefined4 *)(iVar8 + 0x14c);
              iVar8 = *(int *)(iVar8 + 0x150);
            }
            if ((iVar8 == -3) || (iVar8 == -2)) {
              iVar8 = 0;
              puVar12 = (undefined *)0x0;
            }
            else if (iVar8 == 0) {
              puVar12 = (undefined *)0x0;
            }
            else {
              puVar12 = (undefined *)FUN_00015ece(param_1,iVar8);
            }
            local_13c = (int *)0xffffffff;
            local_138 = 0xffffffff;
            iVar28 = 0;
            iVar29 = 1;
            iVar26 = -1;
            puVar27 = (undefined *)0xffffffff;
            iVar13 = FUN_00015680(param_1,iVar16,iVar8,uVar10,0xffffffff,0xffffffff,0,1);
            if (iVar13 == 0) {
              if (DAT_0007ad18 != 0) {
                puVar27 = &DAT_00040472;
                if (puVar12 != (undefined *)0x0) {
                  puVar27 = puVar12;
                }
                FUN_0003cd9c(3,"GetServerForName: no DNS server (Scope %s:%p) found for name %##s",
                             puVar27,iVar8,iVar16);
                iVar26 = iVar16;
              }
            }
            else {
              if (DAT_0007ad18 != 0) {
                iVar26 = *(int *)(iVar13 + 0x128);
                if (iVar26 != 0) {
                  iVar26 = iVar26 - *(int *)(param_1 + 0x234);
                }
                if (puVar12 == (undefined *)0x0) {
                  puVar12 = &DAT_00040472;
                }
                FUN_0003cd9c(3,
                             "GetServerForName: DNS server %#a:%d (Penalty Time Left %d) (Scope %s:%p) found for name %##s"
                             ,iVar13 + 0xc,
                             CONCAT11(*(undefined1 *)(iVar13 + 0x20),*(undefined1 *)(iVar13 + 0x21))
                             ,iVar26,puVar12,iVar8,iVar16);
                puVar27 = puVar12;
                iVar28 = iVar8;
                iVar29 = iVar16;
              }
              if (piVar23[10] == iVar13) goto LAB_00026bec;
              iVar8 = piVar23[0x11];
              if (((iVar8 == 0) || (*(char *)(iVar8 + 0x280) != '\0')) ||
                 ((*(char *)(iVar8 + 0xcc) != '\0' ||
                  ((*(char *)(iVar8 + 0x281) != '\0' && (*(char *)(iVar8 + 0x282) != '\0')))))) {
                if (DAT_0007ad18 != 0) {
                  uVar10 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                  iVar26 = piVar23[10];
                  if (iVar26 != 0) {
                    iVar26 = iVar26 + 0xc;
                  }
                  FUN_0003cd9c(3,
                               "uDNS_SetupDNSConfig: Purging Resourcerecord %s, New DNS server %#a , Old DNS server %#a"
                               ,uVar10,iVar13 + 0xc,iVar26,puVar27,iVar28,iVar29);
                }
                FUN_00017754(param_1,piVar23);
              }
              else {
                if (DAT_0007ad18 != 0) {
                  uVar10 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                  iVar26 = piVar23[10];
                  if (iVar26 != 0) {
                    iVar26 = iVar26 + 0xc;
                  }
                  FUN_0003cd9c(3,
                               "uDNS_SetupDNSConfig: Purging/Reconfirming Resourcerecord %s, New DNS server %#a, Old DNS server %#a"
                               ,uVar10,iVar13 + 0xc,iVar26,puVar27,iVar28,iVar29);
                }
                FUN_00017860(param_1,piVar23);
              }
            }
            iVar8 = DAT_0007ad18;
            if ((((piVar23[10] == 0) && (piVar23[0x11] != 0)) &&
                (iVar16 = *(int *)(piVar23[0x11] + 0xdc), iVar16 != 0)) &&
               (piVar23[10] = iVar16, iVar8 != 0)) {
              uVar10 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,
                           "uDNS_SetupDNSConfig: Using active question\'s DNS server %#a for cache record %s"
                           ,iVar16 + 0xc,uVar10,iVar26);
            }
          }
LAB_00026bec:
        }
      }
      piVar19 = piVar24;
    } while (piVar20 != piVar24);
    while (__ptr = (void *)*local_180, __ptr != (void *)0x0) {
      if ((int)(*(uint *)((int)__ptr + 0x24) << 0x1f) < 0) {
        piVar19 = local_17c;
        do {
          piVar24 = piVar19 + 1;
          for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            for (piVar23 = (int *)piVar19[2]; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              if ((piVar23[7] == 0) && ((void *)piVar23[10] == __ptr)) {
                iVar8 = piVar23[0x11];
                if (iVar8 == 0) {
                  if (DAT_0007ad18 != 0) {
                    FUN_0003cd9c(3,
                                 "uDNS_SetupDNSConfig: Cache Record %##s has no Active question, Record\'s DNSServer Address %#a, Server to be deleted %#a"
                                 ,piVar23[8],(int)__ptr + 0xc,(int)__ptr + 0xc);
                  }
                  uVar10 = 0;
LAB_00026d70:
                  piVar23[10] = uVar10;
                }
                else {
                  if (*(void **)(iVar8 + 0xdc) != __ptr) {
                    if (DAT_0007ad18 != 0) {
                      uVar10 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                      uVar14 = FUN_00033476(*(undefined2 *)(iVar8 + 0x270));
                      iVar16 = *(int *)(iVar8 + 0xdc);
                      if (iVar16 != 0) {
                        iVar16 = iVar16 + 0xc;
                      }
                      FUN_0003cd9c(3,
                                   "uDNS_SetupDNSConfig: Cache Record %s,  Active question %##s (%s) (scope:%p), pointing to DNSServer %#a (to be deleted), resetting to  question\'s DNSServer Address %#a"
                                   ,uVar10,iVar8 + 0x170,uVar14,*(undefined4 *)(iVar8 + 0x150),
                                   (int)__ptr + 0xc,iVar16);
                    }
                    uVar10 = *(undefined4 *)(iVar8 + 0xdc);
                    goto LAB_00026d70;
                  }
                  uVar10 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                  uVar14 = FUN_00033476(*(undefined2 *)(iVar8 + 0x270));
                  FUN_0003cd9c(0,
                               "uDNS_SetupDNSConfig: ERROR!! Cache Record %s  Active question %##s (%s) (scope:%p) pointing to DNSServer Address %#a to be freed"
                               ,uVar10,iVar8 + 0x170,uVar14,*(undefined4 *)(iVar8 + 0x150),
                               (int)__ptr + 0xc);
                  *(undefined4 *)(iVar8 + 0xe0) = 0;
                  *(undefined4 *)(iVar8 + 0xe4) = 0;
                  *(undefined4 *)(iVar8 + 0xdc) = 0;
                  piVar23[10] = 0;
                }
                FUN_00017860(param_1,piVar23);
              }
            }
          }
          piVar19 = piVar24;
        } while (piVar20 != piVar24);
        *local_180 = *(int *)*local_180;
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"uDNS_SetupDNSConfig: Deleting server %p %#a:%d (%##s) %d",__ptr,
                       (int)__ptr + 0xc,
                       CONCAT11(*(undefined1 *)((int)__ptr + 0x20),
                                *(undefined1 *)((int)__ptr + 0x21)),(int)__ptr + 0x28,DAT_0007ac9c);
        }
        free(__ptr);
      }
      else {
        *(uint *)((int)__ptr + 0x24) = *(uint *)((int)__ptr + 0x24) & 0xfffffffd;
        local_180 = (int *)*local_180;
      }
    }
    if ((*(int *)(param_1 + 0x2194) != 0) != (iVar18 != 0)) {
      iVar18 = 0;
      do {
        piVar19 = local_17c + 1;
        for (local_17c = (int *)*local_17c; local_17c != (int *)0x0; local_17c = (int *)*local_17c)
        {
          for (piVar24 = (int *)local_17c[2]; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
            if (piVar24[7] == 0) {
              FUN_00017754(param_1,piVar24);
              iVar18 = iVar18 + 1;
            }
          }
        }
        local_17c = piVar19;
      } while (piVar20 != piVar19);
      if (DAT_0007ad18 != 0) {
        pcVar17 = "DNS server became";
        if (*(int *)(param_1 + 0x2194) == 0) {
          pcVar17 = "No DNS servers";
        }
        FUN_0003cd9c(3,"uDNS_SetupDNSConfig: %s available; purged %d unicast DNS records from cache"
                     ,pcVar17,iVar18);
      }
      FUN_0001b75c(param_1);
    }
    ppiVar21 = &local_13c;
    FUN_00014246(param_1,auStack_128);
    FUN_0003330c(param_1,"uDNS_SetupDNSConfig");
    local_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    local_12c = 0;
    local_150 = 0;
    local_14c = 0;
    iStack_148 = 0;
    local_144 = 0;
    local_140 = (undefined4 *)0x0;
    puVar22 = &local_164;
    local_160 = 0;
    uStack_15c = 0;
    uStack_158 = 0;
    local_13c = (int *)0x4;
    local_164 = 4;
    local_154 = 0;
    iVar18 = FUN_00011c36(param_1,puVar22,&local_150,ppiVar21);
    if ((iVar18 == 0) && ((short)local_160 != -0x157)) {
      if (local_160 == 0) {
        puVar22 = (undefined4 *)0x0;
      }
      puVar9 = local_140;
      if (((local_14c != 0 || iStack_148 != 0) || local_144 != 0) || local_140 != (undefined4 *)0x0)
      {
        puVar9 = &local_150;
      }
      if (((local_14c == 0 && iStack_148 == 0) && local_144 == 0) && local_140 == (undefined4 *)0x0)
      {
        puVar9 = (undefined4 *)0x0;
      }
      if (local_138 == 0) {
        ppiVar21 = (int **)0x0;
      }
      FUN_0002d10c(param_1,puVar22,puVar9,ppiVar21);
    }
    else {
      FUN_0002d10c(param_1,0,0);
      if (*(char *)(param_1 + 0x282c) != '\0') {
        FUN_00011c40(param_1 + 0x282c,1);
      }
    }
  }
  return 0;
}
