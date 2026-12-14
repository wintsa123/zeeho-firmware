// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 memset、FUN_0003cd9c、FUN_00017da8、FUN_000129a6、FUN_00030e0a，使用字符串 "BeginSleepProcessing: m->SystemWakeOnLANEnabl…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00024470
// 地址：0x24470
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00024470(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r2;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  int local_268;
  int local_260;
  uint local_244 [4];
  uint local_234 [132];

  local_234[0] = 0;
  local_244[0] = 0;
  local_244[1] = 0;
  local_234[1] = 0;
  local_234[2] = 0;
  memset(local_244 + 7,0,0x200);
  *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(param_1 + 0x234);
  if (*(char *)(param_1 + 0x27b) == '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"BeginSleepProcessing: m->SystemWakeOnLANEnabled is false");
    }
  }
  else {
    iVar6 = FUN_00017da8(param_1);
    if (iVar6 != 0) {
      FUN_000129a6();
      puVar15 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
      local_268 = 0;
      local_260 = 0;
      bVar1 = true;
      for (; puVar15 != (undefined4 *)0x0; puVar15 = (undefined4 *)FUN_00030e0a(*puVar15)) {
        *(undefined1 *)((int)puVar15 + 0x15f7) = 0;
        if (*(char *)((int)puVar15 + 0x15f3) == '\0') {
LAB_000245c0:
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(2,"BeginSleepProcessing: %-6s Ignoring for registrations",
                         (int)puVar15 + 0x15b2);
          }
        }
        else {
          puVar17 = puVar15 + 0x560;
          iVar6 = FUN_000129ba(*puVar17);
          if (iVar6 != 0) goto LAB_000245c0;
          if (*(char *)(puVar15 + 0x57d) == '\0') {
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(2,"BeginSleepProcessing: %-6s not capable of magic packet wakeup",
                           (int)puVar15 + 0x15b2);
            }
            *(undefined1 *)((int)puVar15 + 0x15f7) = 1;
            local_268 = local_268 + 1;
          }
          else {
            uVar5 = *puVar17;
            uVar7 = *(undefined4 *)(param_1 + 0x2178);
            for (piVar13 = (int *)FUN_000142b8(uVar7,uVar5); piVar13 != (int *)0x0;
                piVar13 = (int *)*piVar13) {
              if ((uVar5 == piVar13[0x560]) && (piVar13[0x561] == 4)) {
                iVar6 = 0;
                while (local_260 != iVar6) {
                  uVar8 = local_244[iVar6 + 7];
                  piVar4 = (int *)FUN_000142b8(uVar7,uVar8);
                  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
                    if (((uVar8 == piVar4[0x560]) && (piVar4[0x561] == 4)) &&
                       ((piVar4[0x562] & piVar4[0x567]) == (piVar13[0x562] & piVar13[0x567]))) {
                      if ((DAT_0007ad18 != 0) &&
                         (FUN_0003cd9c(2,
                                       "%s : Already registered for the same subnet (IPv4) for interface %s"
                                       ,"skipSameSubnetRegistration",(int)piVar4 + 0x15b2),
                         DAT_0007ad18 != 0)) {
                        FUN_0003cd9c(2,"%s : Skipping sleep proxy registration on %s",
                                     "BeginSleepProcessing",(int)puVar15 + 0x15b2);
                      }
                      goto LAB_000245d2;
                    }
                  }
                  iVar6 = extraout_r2 + 1;
                }
              }
            }
            FUN_0001747c(param_1,puVar15 + 2,local_244 + 4);
            if (local_234[0] == 0) {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(2,
                             "BeginSleepProcessing: %-6s %#a No Sleep Proxy Server found (Next Browse Q in %d, interval %d)"
                             ,(int)puVar15 + 0x15b2,puVar15 + 0x561,
                             (puVar15[6] + puVar15[5]) - *(int *)(param_1 + 0x234),puVar15[6]);
              }
            }
            else {
              puVar15[699] = 0;
              puVar15[700] = *(int *)(param_1 + 0x234) + DAT_0006414c;
              uVar5 = FUN_00011d68(param_1,puVar15[0x560],1);
              if (uVar5 < 0x40) {
                local_244[uVar5 >> 5] = 1 << (uVar5 & 0x1f) | local_244[uVar5 >> 5];
              }
              puVar16 = local_244 + 4;
              puVar14 = puVar15 + 0xac;
              iVar6 = 0;
              do {
                puVar15[iVar6 * 5 + 0x2aa] = 0;
                if (-1 < (int)puVar14[4]) {
                  FUN_0001b7e4(param_1,puVar14);
                }
                puVar14[4] = 0xffffffff;
                uVar5 = *puVar16;
                if (uVar5 != 0) {
                  if (DAT_0007ad18 != 0) {
                    uVar9 = *(undefined4 *)(uVar5 + 0xc);
                    uVar7 = FUN_00034170(uVar5 + 4,*(int *)(uVar5 + 0x24) + 4,param_1 + 0x2f);
                    FUN_0003cd9c(2,
                                 "BeginSleepProcessing: %-6s Found Sleep Proxy Server %d TTL %d %s",
                                 (int)puVar15 + 0x15b2,iVar6,uVar9,uVar7);
                  }
                  FUN_00031b9c(puVar14,*puVar17,*(int *)(*puVar16 + 0x24) + 4,0x21,&DAT_00025959,
                               puVar15);
                  *(undefined1 *)((int)puVar14 + 0x277) = 1;
                  FUN_0001c8b2(param_1,puVar14);
                  local_244[local_260 + 7] = *puVar17;
                  local_260 = local_260 + 1;
                }
                iVar6 = iVar6 + 1;
                puVar16 = puVar16 + 1;
                puVar14 = puVar14 + 0xaa;
              } while (iVar6 != 3);
              bVar1 = false;
            }
          }
        }
LAB_000245d2:
      }
      goto LAB_000244c0;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"BeginSleepProcessing: No advertised services");
    }
  }
  local_268 = 0;
  bVar1 = true;
LAB_000244c0:
  if (local_244[0] == 0 && local_244[1] == 0) {
    bVar2 = 0;
  }
  else {
    local_244[2] = local_244[0];
    local_244[3] = local_244[1];
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"SPSInitRecordsBeforeUpdate: UpdateIntID 0x%x 0x%x");
    }
    puVar15 = *(undefined4 **)(param_1 + 0x2ad4);
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"%s : Freeing stored sleep proxy A/AAAA records","mDNSCoreFreeProxyRR");
    }
    while (puVar15 != (undefined4 *)0x0) {
      puVar14 = (undefined4 *)*puVar15;
      free(puVar15);
      puVar15 = puVar14;
    }
    *(undefined4 *)(param_1 + 0x2ad4) = 0;
    bVar2 = 0;
    for (piVar13 = *(int **)(param_1 + 0x2164); piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
      piVar13[0x3d] = 0;
      piVar13[0x3e] = 0;
      *(undefined2 *)((int)piVar13 + 0xf2) = 0;
      if (((piVar13[7] != 0) || (*(char *)((int)piVar13 + 0x4a) != '\0')) ||
         (iVar6 = FUN_00031012(piVar13[8]), iVar6 != 0)) {
        uVar8 = local_244[3];
        uVar5 = local_244[2];
        if ((((*(byte *)((int)piVar13 + 0x4b) & 1) == 0) || (*(char *)(piVar13 + 1) != '\b')) ||
           (*(char *)(piVar13 + 0x22) == '\0')) {
          if (piVar13[7] == 0) {
            if (DAT_0007ad18 != 0) {
              uVar7 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"Setting scopeid (ALL) 0x%x 0x%x for %s",uVar8,uVar5,uVar7);
            }
            piVar13[0x3d] = local_244[2];
            piVar13[0x3e] = local_244[3];
          }
          else {
            uVar5 = FUN_00011d68(param_1,piVar13[7],1);
            iVar6 = DAT_0007ad18;
            if (uVar5 < 0x40) {
              uVar10 = uVar5 >> 5;
              uVar8 = 1 << (uVar5 & 0x1f);
              if ((uVar8 & local_244[uVar10 + 2]) != 0) {
                piVar13[uVar10 + 0x3d] = uVar8 | piVar13[uVar10 + 0x3d];
                if (iVar6 != 0) {
                  uVar12 = piVar13[0x3d];
                  uVar9 = piVar13[0x3e];
                  uVar7 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(2,"SPSInitRecordsBeforeUpdate: Setting scopeid(%d) 0x%x 0x%x for %s",
                               uVar5,uVar9,uVar12,uVar7);
                }
                goto LAB_000248bc;
              }
            }
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(2,
                           "SPSInitRecordsBeforeUpdate: scopeid %d beyond range or not valid for SPS registration"
                           ,uVar5);
            }
          }
LAB_000248bc:
          if ((*(short *)((int)piVar13 + 6) == 1) || (*(short *)((int)piVar13 + 6) == 0x1c)) {
            uVar7 = piVar13[7];
            puVar15 = malloc(900);
            if (puVar15 == (undefined4 *)0x0) {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(2,"%s : could not allocate memory for new resource record",
                             "mDNSCoreStoreProxyRR");
              }
            }
            else {
              FUN_00011e5e(puVar15,900);
              FUN_00031a66(puVar15,0,uVar7,*(undefined2 *)((int)piVar13 + 6),piVar13[3],
                           *(undefined1 *)(piVar13 + 1),piVar13[0x1f],0,0);
              __n = FUN_000310a8(piVar13 + 0x5e,piVar13 + 0x9e);
              if (__n < 0x101) {
                memcpy(puVar15 + 0x5e,piVar13 + 0x5e,__n);
              }
              else {
                *(undefined1 *)(puVar15 + 0x5e) = 0;
              }
              uVar3 = FUN_000310a8(piVar13[8],piVar13[8] + 0x100);
              *(undefined2 *)(puVar15 + 4) = uVar3;
              uVar7 = FUN_000324dc(puVar15[8]);
              puVar15[5] = uVar7;
              *(undefined2 *)(puVar15 + 2) = *(undefined2 *)(piVar13 + 2);
              if (*(short *)((int)piVar13 + 6) == 1) {
                *(undefined4 *)(puVar15[9] + 4) = *(undefined4 *)(piVar13[9] + 4);
              }
              else if (*(short *)((int)piVar13 + 6) == 0x1c) {
                iVar11 = piVar13[9];
                iVar6 = puVar15[9];
                uVar7 = *(undefined4 *)(iVar11 + 8);
                uVar9 = *(undefined4 *)(iVar11 + 0xc);
                uVar12 = *(undefined4 *)(iVar11 + 0x10);
                *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar11 + 4);
                *(undefined4 *)(iVar6 + 8) = uVar7;
                *(undefined4 *)(iVar6 + 0xc) = uVar9;
                *(undefined4 *)(iVar6 + 0x10) = uVar12;
              }
              FUN_00032614(puVar15 + 1,0);
              *puVar15 = *(undefined4 *)(param_1 + 0x2ad4);
              *(undefined4 **)(param_1 + 0x2ad4) = puVar15;
              if (DAT_0007ad18 != 0) {
                uVar7 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(2,"%s : Storing proxy record : %s ","mDNSCoreStoreProxyRR",uVar7);
              }
            }
          }
        }
        else {
          piVar13[0x24] = 0xffffffff;
          bVar2 = *(byte *)((int)piVar13 + 0x4b) & 1;
        }
      }
    }
  }
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(2,
                 "BeginSleepProcessing: Did not register with an in-NIC proxy - invoking the callbacks for KA records"
                );
  }
  *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
  puVar15 = (undefined4 *)(param_1 + 0x2170);
LAB_00024536:
  puVar14 = (undefined4 *)*puVar15;
  if (puVar14 == (undefined4 *)0x0) {
    if (bVar1) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,"BeginSleepProcessing: Not registering with Sleep Proxy Server");
      }
      uVar7 = 1;
    }
    else {
      if (local_268 == 0) {
        if (bVar2 == 0) {
          return;
        }
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(2,"BeginSleepProcessing: Sending goodbyes for WakeOnlyService");
        }
        FUN_000230f8(param_1);
        return;
      }
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,
                     "BeginSleepProcessing: Not registering with Sleep Proxy Server on all interfaces"
                    );
      }
      uVar7 = 0;
    }
    FUN_0002440c(param_1,uVar7);
    return;
  }
  if (*(short *)((int)puVar14 + 6) == 10) goto LAB_00024a54;
  goto LAB_00024a4e;
LAB_00024a54:
  uVar5 = (uint)*(byte *)puVar14[8];
  if (uVar5 != 0) {
    uVar5 = uVar5 + 1;
  }
  iVar6 = FUN_00030f98((byte *)puVar14[8] + uVar5,"\n_keepalive");
  if ((iVar6 != 0) && (*(char *)(puVar14 + 1) != '\x01')) {
    if (DAT_0007ad18 != 0) {
      uVar7 = FUN_00034170(puVar14 + 1,puVar14[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"DoKeepaliveCallbacks: Invoking the callback for %s",uVar7);
    }
    if ((code *)puVar14[0x10] != (code *)0x0) {
      (*(code *)puVar14[0x10])(param_1,puVar14,0xfffefffa);
    }
  }
  if (puVar14 == (undefined4 *)*puVar15) {
LAB_00024a4e:
    *puVar15 = *puVar14;
  }
  goto LAB_00024536;
}
