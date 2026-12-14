// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 debugf_、GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_StopNATOperation_internal、mDNS_Lock_，使用字符串 "SRVNatMap complete %.4a IntPort %u ExternalPo…"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：FUN_0014c9c8
// 地址：0x14c9c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0014c9c8(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;

  iVar9 = *(int *)(param_2 + 0x38);
  debugf_("SRVNatMap complete %.4a IntPort %u ExternalPort %u NATLease %u",param_2 + 0x18,
          CONCAT11(*(undefined1 *)(param_2 + 0x2a),*(undefined1 *)(param_2 + 0x2b)),
          CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)),
          *(undefined4 *)(param_2 + 0x30));
  if (iVar9 == 0) {
    pcVar4 = "CompleteRecordNatMap called with unknown AuthRecord object";
    uVar3 = 0;
    goto LAB_000e41f8;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    pcVar4 = "CompleteRecordNatMap No NATLease for %s";
    uVar3 = 0;
    goto LAB_000e41f8;
  }
  if (*(short *)(iVar9 + 6) != 0x21) {
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    uVar3 = 0;
    pcVar4 = "CompleteRecordNatMap: Not a service record %s";
    goto LAB_000e41f8;
  }
  if (*(char *)(iVar9 + 4) == '\x01') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    uVar3 = 3;
    pcVar4 = "CompleteRecordNatMap called for %s, Service deregistering";
    goto LAB_000e41f8;
  }
  if (*(int *)(iVar9 + 0xdc) == 3) {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    pcVar4 = "CompleteRecordNatMap called for %s, record in DeregPending";
    uVar3 = 3;
    goto LAB_000e41f8;
  }
  if ((*(int *)(iVar9 + 0xf4) == 0) || (*(int *)(*(int *)(iVar9 + 0xf4) + 0x310) == 0)) {
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"CompleteRecordNatMap called for %s but no zone information!",uVar3);
    }
    if (*(int *)(iVar9 + 0x134) != 0) {
      mDNS_StopNATOperation_internal(param_1,iVar9 + 0xfc);
      *(undefined4 *)(iVar9 + 0x134) = 0;
    }
    *(undefined4 *)(iVar9 + 0xdc) = 1;
    iVar5 = mDNSPlatformOneSecond;
    *(int *)(iVar9 + 0xb4) = mDNSPlatformOneSecond;
    *(int *)(iVar9 + 0xb8) = *(int *)(param_1 + 0xdc) - iVar5;
    return;
  }
  mDNS_Lock_(param_1,"CompleteRecordNatMap");
  pcVar4 = (char *)GetServiceTarget(param_1,iVar9);
  sVar1 = *(short *)(iVar9 + 6);
  if (sVar1 == 0x27 || (sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2))) {
    puVar10 = (undefined1 *)(*(int *)(iVar9 + 0x24) + 4);
  }
  else if (sVar1 == 0x24 || (sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf))) {
    puVar10 = (undefined1 *)(*(int *)(iVar9 + 0x24) + 6);
  }
  else if (sVar1 == 0x21) {
    puVar10 = (undefined1 *)(*(int *)(iVar9 + 0x24) + 10);
  }
  else {
    puVar10 = (undefined1 *)0x0;
  }
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"CompleteRecordNatMap - no target for %##s, ExternalPort %d",
                      *(undefined4 *)(iVar9 + 0x20),
                      CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)));
    }
LAB_0014cbfa:
    if (puVar10 != (undefined1 *)0x0) {
      *puVar10 = 0;
    }
    *(undefined4 *)(iVar9 + 0xdc) = 8;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    mDNS_Unlock_(param_1,"CompleteRecordNatMap");
    bVar2 = false;
  }
  else {
    if (*(short *)(param_2 + 0x1c) == 0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d"
                        ,pcVar4,*(undefined4 *)(iVar9 + 0x20),
                        CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)));
      }
      goto LAB_0014cbfa;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,
                      "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d",
                      pcVar4,*(undefined4 *)(iVar9 + 0x20),
                      CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)));
    }
    if ((puVar10 != (undefined1 *)0x0) && (iVar5 = SameDomainName(puVar10,pcVar4), iVar5 == 0)) {
      uVar6 = DomainNameLengthLimit(pcVar4,pcVar4 + 0x100);
      if (uVar6 < 0x101) {
        mDNSPlatformMemCopy(puVar10,pcVar4,uVar6);
      }
      else {
        *puVar10 = 0;
      }
      SetNewRData(iVar9 + 4,0);
    }
    *(undefined4 *)(iVar9 + 0x138) = 0;
    *(undefined4 *)(iVar9 + 0xdc) = 1;
    iVar5 = mDNSPlatformOneSecond;
    *(int *)(iVar9 + 0xb4) = mDNSPlatformOneSecond;
    *(int *)(iVar9 + 0xb8) = *(int *)(param_1 + 0xdc) - iVar5;
    iVar5 = FUN_00149f24(param_1,iVar9,*(int *)(param_1 + 0xdc) + iVar5);
    if (iVar5 != 0) {
      *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb8) + mDNSPlatformOneSecond;
    }
    mDNS_Unlock_(param_1,"CompleteRecordNatMap");
    bVar2 = true;
  }
  if (*(short *)(iVar9 + 6) == 0x21) {
    if ((!bVar2) || (*(int *)(iVar9 + 0xdc) != 8)) {
      if (mDNS_LoggingEnabled == 0) {
        piVar8 = *(int **)(param_1 + 0x1fc0);
      }
      else {
        uVar3 = GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"UpdateAllServiceRecords: ResourceRecord %s",uVar3);
        piVar8 = *(int **)(param_1 + 0x1fc0);
      }
      do {
        if (piVar8 == (int *)0x0) {
          return;
        }
        if (((piVar8[7] == 0) && (*(char *)((int)piVar8 + 0x46) == '\0')) &&
           (iVar5 = IsLocalDomain(piVar8[8]), iVar5 == 0)) {
          if (*(short *)((int)piVar8 + 6) == 0xc) {
            iVar5 = piVar8[0xb];
          }
          else {
            if (*(short *)((int)piVar8 + 6) != 0x10) goto LAB_001497e4;
            iVar5 = piVar8[0xd];
          }
          if (iVar5 != 0) {
            if (*(short *)(iVar5 + 6) != 0x21) {
              uVar3 = GetRRDisplayString_rdb(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x37);
              LogMsgWithLevel(0,
                              "UpdateAllServiceRecords: ERROR!! Resource record %s wrong, expecting SRV type"
                              ,uVar3);
            }
            iVar7 = mDNS_LoggingEnabled;
            if (iVar9 == iVar5) {
              if (bVar2) {
                piVar8[0x4e] = 0;
                if ((piVar8[0x37] == 2) ||
                   (((piVar8[0x37] == 1 && (piVar8[0x3d] != 0)) &&
                    (*(int *)(piVar8[0x3d] + 0x310) != 0)))) {
                  if (iVar7 != 0) {
                    uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"UpdateAllServiceRecords: not registering %s, state %d",uVar3,
                                    piVar8[0x37]);
                  }
                }
                else {
                  if (iVar7 != 0) {
                    uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"UpdateAllServiceRecords: registering %s, state %d",uVar3,
                                    piVar8[0x37]);
                  }
                  ActivateUnicastRegistration(param_1,piVar8);
                }
              }
              else {
                if (mDNS_LoggingEnabled != 0) {
                  uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(3,"UpdateAllServiceRecords: deregistering %s",uVar3);
                }
                piVar8[0x4e] = 1;
                iVar5 = mDNSPlatformOneSecond;
                piVar8[0x2d] = mDNSPlatformOneSecond;
                iVar7 = *(int *)(param_1 + 0xdc);
                piVar8[0x37] = 3;
                piVar8[0x2e] = iVar7 - iVar5;
              }
            }
          }
        }
LAB_001497e4:
        piVar8 = (int *)*piVar8;
      } while( true );
    }
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    pcVar4 = "UpdateAllServiceRecords:ERROR!! SRV record %s in noTarget state during registration";
  }
  else {
    GetRRDisplayString_rdb(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x37);
    pcVar4 = "UpdateAllServiceRecords:ERROR!! ResourceRecord not a service record %s";
  }
  uVar3 = 0;
LAB_000e41f8:
  LogMsgWithLevel(uVar3,pcVar4);
  return;
}
