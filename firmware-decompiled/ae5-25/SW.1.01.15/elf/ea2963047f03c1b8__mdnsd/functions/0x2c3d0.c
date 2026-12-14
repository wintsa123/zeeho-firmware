// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、FUN_00034170、FUN_0002a944、FUN_00033258、FUN_0002bf38，使用字符串 "CompleteRecordNatMap called with unknown Auth…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002c3d0
// 地址：0x2c3d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002c3d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t __n;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *__dest;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar9 = *(int *)(param_2 + 0x44);
  if (iVar9 == 0) {
    FUN_0003cd9c(0,"CompleteRecordNatMap called with unknown AuthRecord object");
    return;
  }
  if (*(int *)(param_2 + 0x3c) == 0) {
    uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
    pcVar5 = "CompleteRecordNatMap No NATLease for %s";
  }
  else {
    if (*(short *)(iVar9 + 6) == 0x21) {
      if (*(char *)(iVar9 + 4) == '\x01') {
        if (DAT_0007ad18 == 0) {
          return;
        }
        uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
        pcVar5 = "CompleteRecordNatMap called for %s, Service deregistering";
      }
      else {
        if (*(int *)(iVar9 + 0xe4) != 3) {
          if ((*(int *)(iVar9 + 0x100) == 0) ||
             (iVar6 = *(int *)(*(int *)(iVar9 + 0x100) + 0x310), iVar6 == 0)) {
            if (DAT_0007ad18 != 0) {
              uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"CompleteRecordNatMap called for %s but no zone information!",uVar3);
            }
            if (*(int *)(iVar9 + 0x14c) != 0) {
              FUN_0002a944(param_1,iVar9 + 0x108);
              *(undefined4 *)(iVar9 + 0x14c) = 0;
            }
            *(undefined4 *)(iVar9 + 0xe4) = 1;
            iVar6 = DAT_0006414c;
            *(int *)(iVar9 + 0xbc) = DAT_0006414c;
            *(int *)(iVar9 + 0xc0) = *(int *)(param_1 + 0x234) - iVar6;
            return;
          }
          FUN_00033258(param_1,"CompleteRecordNatMap",param_3,iVar6,param_1,param_2,param_3);
          pcVar5 = (char *)FUN_0002bf38(param_1,iVar9);
          uVar7 = (uint)*(ushort *)(iVar9 + 6);
          if (uVar7 < 0xd) {
            if (-1 < (int)((0x1024U >> (uVar7 & 0xff)) << 0x1f)) goto LAB_0002c4e8;
LAB_0002c50c:
            __dest = (undefined1 *)(*(int *)(iVar9 + 0x24) + 4);
          }
          else {
            if (uVar7 == 0x27) goto LAB_0002c50c;
LAB_0002c4e8:
            if ((uVar7 - 0xf & 0xffff) < 0x16) {
              if ((int)((0x200049U >> (uVar7 - 0xf & 0xff)) << 0x1f) < 0) {
                __dest = (undefined1 *)(*(int *)(iVar9 + 0x24) + 6);
              }
              else {
                if (uVar7 != 0x21) goto LAB_0002c574;
                __dest = (undefined1 *)(*(int *)(iVar9 + 0x24) + 10);
              }
            }
            else {
LAB_0002c574:
              __dest = (undefined1 *)0x0;
            }
          }
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,"CompleteRecordNatMap - no target for %##s, ExternalPort %d",
                           *(undefined4 *)(iVar9 + 0x20),
                           CONCAT11(*(undefined1 *)(param_2 + 0x28),*(undefined1 *)(param_2 + 0x29))
                          );
            }
          }
          else {
            if (*(short *)(param_2 + 0x28) != 0) {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(3,
                             "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d"
                             ,pcVar5,*(undefined4 *)(iVar9 + 0x20),
                             CONCAT11(*(undefined1 *)(param_2 + 0x28),
                                      *(undefined1 *)(param_2 + 0x29)));
              }
              if ((__dest != (undefined1 *)0x0) && (iVar6 = FUN_00030fde(__dest,pcVar5), iVar6 == 0)
                 ) {
                __n = FUN_000310a8(pcVar5,pcVar5 + 0x100);
                if (__n < 0x101) {
                  memcpy(__dest,pcVar5,__n);
                }
                else {
                  *__dest = 0;
                }
                FUN_00032614(iVar9 + 4,0);
              }
              *(undefined1 *)(iVar9 + 0x150) = 0;
              *(undefined4 *)(iVar9 + 0xe4) = 1;
              iVar6 = DAT_0006414c;
              *(int *)(iVar9 + 0xbc) = DAT_0006414c;
              *(int *)(iVar9 + 0xc0) = *(int *)(param_1 + 0x234) - iVar6;
              iVar6 = FUN_0002a2d4(param_1,iVar9,*(int *)(param_1 + 0x234) + iVar6);
              if (iVar6 != 0) {
                *(int *)(iVar9 + 0xc0) = *(int *)(iVar9 + 0xc0) + DAT_0006414c;
              }
              FUN_0003330c(param_1,"CompleteRecordNatMap");
              iVar6 = 1;
              goto LAB_00029c30;
            }
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,
                           "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d"
                           ,pcVar5,*(undefined4 *)(iVar9 + 0x20),
                           CONCAT11(*(undefined1 *)(param_2 + 0x28),*(undefined1 *)(param_2 + 0x29))
                          );
            }
          }
          if (__dest != (undefined1 *)0x0) {
            *__dest = 0;
          }
          *(undefined4 *)(iVar9 + 0xe4) = 8;
          *(undefined4 *)(iVar9 + 0x10) = 0;
          FUN_0003330c(param_1,"CompleteRecordNatMap");
          iVar6 = 0;
LAB_00029c30:
          if (*(short *)(iVar9 + 6) == 0x21) {
            if ((iVar6 == 0) || (*(int *)(iVar9 + 0xe4) != 8)) {
              iVar10 = param_1;
              iVar11 = iVar9;
              iVar12 = iVar6;
              if (DAT_0007ad18 != 0) {
                uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f,
                                     &DAT_0007ad18,param_1,iVar9,iVar6,unaff_r4,unaff_r5,unaff_r6,
                                     unaff_r7,unaff_r8,unaff_r9);
                FUN_0003cd9c(3,"UpdateAllServiceRecords: ResourceRecord %s",uVar3);
              }
              piVar8 = *(int **)(param_1 + 0x2164);
              do {
                if (piVar8 == (int *)0x0) {
                  return;
                }
                if (((piVar8[7] == 0) && (*(char *)((int)piVar8 + 0x4a) == '\0')) &&
                   (iVar2 = FUN_00031012(piVar8[8]), iVar2 == 0)) {
                  if (*(short *)((int)piVar8 + 6) == 0xc) {
                    iVar2 = piVar8[0xc];
                  }
                  else {
                    if (*(short *)((int)piVar8 + 6) != 0x10) goto LAB_00029d40;
                    iVar2 = piVar8[0xe];
                  }
                  if (iVar2 != 0) {
                    if (*(short *)(iVar2 + 6) != 0x21) {
                      uVar3 = FUN_00034170(iVar2 + 4,*(int *)(iVar2 + 0x24) + 4,param_1 + 0x2f,iVar2
                                           ,iVar10,iVar2,iVar12,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                           unaff_r8,unaff_r9);
                      FUN_0003cd9c(0,
                                   "UpdateAllServiceRecords: ERROR!! Resource record %s wrong, expecting SRV type"
                                   ,uVar3);
                      iVar11 = iVar2;
                    }
                    iVar1 = DAT_0007ad18;
                    if (iVar9 == iVar2) {
                      if (iVar6 == 0) {
                        if (DAT_0007ad18 != 0) {
                          uVar3 = FUN_00034170(piVar8 + 1,piVar8[9] + 4,param_1 + 0x2f,DAT_0007ad18,
                                               iVar10,iVar11,iVar12,unaff_r4,unaff_r5,unaff_r6,
                                               unaff_r7,unaff_r8,unaff_r9);
                          FUN_0003cd9c(3,"UpdateAllServiceRecords: deregistering %s",uVar3);
                        }
                        *(undefined1 *)(piVar8 + 0x54) = 1;
                        iVar2 = DAT_0006414c;
                        piVar8[0x2f] = DAT_0006414c;
                        piVar8[0x30] = *(int *)(param_1 + 0x234) - iVar2;
                        piVar8[0x39] = 3;
                      }
                      else {
                        *(undefined1 *)(piVar8 + 0x54) = 0;
                        if ((piVar8[0x39] == 2) ||
                           (((piVar8[0x39] == 1 && (piVar8[0x40] != 0)) &&
                            (*(int *)(piVar8[0x40] + 0x310) != 0)))) {
                          if (iVar1 != 0) {
                            uVar3 = FUN_00034170(piVar8 + 1,piVar8[9] + 4,param_1 + 0x2f,iVar1,
                                                 iVar10,iVar11,iVar12,unaff_r4,unaff_r5,unaff_r6,
                                                 unaff_r7,unaff_r8,unaff_r9);
                            FUN_0003cd9c(3,"UpdateAllServiceRecords: not registering %s, state %d",
                                         uVar3,piVar8[0x39]);
                          }
                        }
                        else {
                          if (iVar1 != 0) {
                            uVar3 = FUN_00034170(piVar8 + 1,piVar8[9] + 4,param_1 + 0x2f,iVar1,
                                                 iVar10,iVar11,iVar12,unaff_r4,unaff_r5,unaff_r6,
                                                 unaff_r7,unaff_r8,unaff_r9);
                            FUN_0003cd9c(3,"UpdateAllServiceRecords: registering %s, state %d",uVar3
                                         ,piVar8[0x39]);
                          }
                          FUN_00018c64(param_1,piVar8);
                        }
                      }
                    }
                  }
                }
LAB_00029d40:
                piVar8 = (int *)*piVar8;
              } while( true );
            }
            uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f,8,param_1,iVar9
                                 ,iVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
            pcVar5 =
            "UpdateAllServiceRecords:ERROR!! SRV record %s in noTarget state during registration";
          }
          else {
            uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f,
                                 *(short *)(iVar9 + 6),param_1,iVar9,iVar6,unaff_r4,unaff_r5,
                                 unaff_r6,unaff_r7,unaff_r8,unaff_r9);
            pcVar5 = "UpdateAllServiceRecords:ERROR!! ResourceRecord not a service record %s";
          }
          FUN_0003cd9c(0,pcVar5,uVar3);
          return;
        }
        if (DAT_0007ad18 == 0) {
          return;
        }
        uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
        pcVar5 = "CompleteRecordNatMap called for %s, record in DeregPending";
      }
      uVar4 = 3;
      goto LAB_0002c402;
    }
    uVar3 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
    pcVar5 = "CompleteRecordNatMap: Not a service record %s";
  }
  uVar4 = 0;
LAB_0002c402:
  FUN_0003cd9c(uVar4,pcVar5,uVar3);
  return;
}
