// 功能：实现 RecordRegistrationGotZoneData：处理相关业务逻辑；调用 DNSTypeName、LogMsgWithLevel、nta、zoneData、s，使用字符串 "RecordRegistrationGotZoneData: nta (%p) != zo…"，并访问全局量 LAB_0014f1a6，根据条件分支处理。
// 名称：RecordRegistrationGotZoneData
// 地址：0x14f138
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RecordRegistrationGotZoneData(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;

  iVar10 = *(int *)(param_3 + 0x328);
  iVar14 = *(int *)(iVar10 + 0xf4);
  if (iVar14 != param_3) {
    uVar15 = *(undefined4 *)(iVar10 + 0x20);
    uVar3 = DNSTypeName(*(undefined2 *)(iVar10 + 6));
    LogMsgWithLevel(0,"RecordRegistrationGotZoneData: nta (%p) != zoneData (%p)  %##s (%s)",iVar14,
                    param_3,uVar15,uVar3);
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
    LogMsgWithLevel(0,"RecordRegistrationGotZoneData: mDNS_busy (%ld) != mDNS_reentrancy (%ld)");
  }
  piVar8 = (int *)(param_1 + 0x1fc0);
  do {
    piVar8 = (int *)*piVar8;
    if (piVar8 == (int *)0x0) {
      LogMsgWithLevel(0,"RecordRegistrationGotZoneData - RR no longer in list.  Discarding.");
      goto LAB_0014f1a6;
    }
  } while ((int *)iVar10 != piVar8);
  if (param_2 != 0) {
    if (param_2 != -0x10002) {
      LogMsgWithLevel(0,"RecordRegistrationGotZoneData: error %d",param_2);
    }
    goto LAB_0014f1a6;
  }
  uVar7 = (uint)*(ushort *)(iVar10 + 8);
  uVar9 = (uint)*(ushort *)(param_3 + 0x208);
  if (uVar7 != uVar9) {
    pcVar5 = "ERROR: New resource record\'s class (%d) does not match zone class (%d)";
LAB_0014f268:
    LogMsgWithLevel(0,pcVar5,uVar7,uVar9);
    CancelGetZoneData(param_1,*(undefined4 *)(iVar10 + 0xf4));
    *(undefined4 *)(iVar10 + 0xf4) = 0;
    return;
  }
  if (*(char *)(param_3 + 0x108) == '\0') {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,
                      "RecordRegistrationGotZoneData: No name server found claiming responsibility for \"%##s\"!"
                      ,*(undefined4 *)(iVar10 + 0x20));
    }
    goto LAB_0014f1a6;
  }
  uVar7 = param_3 + 0x108;
  iVar14 = CountLabels(*(undefined4 *)(iVar10 + 0x20));
  iVar4 = CountLabels(uVar7);
  if (iVar14 < iVar4) {
    uVar9 = *(uint *)(iVar10 + 0x20);
    pcVar5 = "RecordRegistrationGotZoneData: Zone \"%##s\" is longer than \"%##s\"";
    goto LAB_0014f268;
  }
  uVar3 = SkipLeadingLabels(*(undefined4 *)(iVar10 + 0x20),iVar14 - iVar4);
  *(undefined4 *)(iVar10 + 0xf0) = uVar3;
  iVar14 = SameDomainName(uVar3,uVar7);
  if (iVar14 == 0) {
    LogMsgWithLevel(0,
                    "RecordRegistrationGotZoneData: Zone \"%##s\" does not match \"%##s\" for \"%##s\""
                    ,*(undefined4 *)(iVar10 + 0xf0),uVar7,*(undefined4 *)(iVar10 + 0x20));
    CancelGetZoneData(param_1,*(undefined4 *)(iVar10 + 0xf4));
    *(undefined4 *)(iVar10 + 0xf4) = 0;
    return;
  }
  if (*(short *)(param_3 + 0x30a) != 0) {
    if (*(int *)(param_3 + 0x30c) == 4) {
      if (*(int *)(param_3 + 0x310) != 0) goto LAB_0014f242;
    }
    else if ((*(int *)(param_3 + 0x30c) != 6) ||
            (((*(int *)(param_3 + 0x310) != 0 || *(int *)(param_3 + 0x314) != 0) ||
             *(int *)(param_3 + 0x318) != 0) || *(int *)(param_3 + 0x31c) != 0)) {
LAB_0014f242:
      if (*(char *)(param_3 + 0x20a) != '\0') {
        *(undefined4 *)(iVar10 + 0xe8) = *(undefined4 *)(param_3 + 800);
        debugf_("RecordRegistrationGotZoneData: Set zone information for %##s %##s to %#a:%d",
                *(undefined4 *)(iVar10 + 0x20),uVar7,param_3 + 0x30c,
                CONCAT11(*(undefined1 *)(param_3 + 0x30a),*(undefined1 *)(param_3 + 0x30b)));
        if (*(int *)(iVar10 + 0xdc) == 3) {
          mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
          uDNS_DeregisterRecord(param_1,iVar10);
          goto LAB_000e1be8;
        }
        if (*(short *)(iVar10 + 6) != 0x21) goto LAB_0014f300;
        mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
        pcVar5 = (char *)GetServiceTarget(param_1,iVar10);
        mDNS_Unlock_(param_1,"RecordRegistrationGotZoneData");
        if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
          sVar1 = *(short *)(iVar10 + 6);
          if ((sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2)) || (sVar1 == 0x27)) {
            puVar11 = (undefined1 *)(*(int *)(iVar10 + 0x24) + 4);
LAB_0014f47c:
            if (mDNS_LoggingEnabled == 0) goto LAB_0014f434;
          }
          else {
            if ((sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf)) || (sVar1 == 0x24)) {
              puVar11 = (undefined1 *)(*(int *)(iVar10 + 0x24) + 6);
              goto LAB_0014f47c;
            }
            if (sVar1 == 0x21) {
              puVar11 = (undefined1 *)(*(int *)(iVar10 + 0x24) + 10);
              goto LAB_0014f47c;
            }
            if (mDNS_LoggingEnabled == 0) goto LAB_0014f43a;
            puVar11 = (undefined1 *)0x0;
          }
          LogMsgWithLevel(3,"RecordRegistrationGotZoneData - no target for %##s",
                          *(undefined4 *)(iVar10 + 0x20));
LAB_0014f434:
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0;
          }
LAB_0014f43a:
          *(undefined4 *)(iVar10 + 0x10) = 0;
          *(undefined4 *)(iVar10 + 0xdc) = 8;
          CancelGetZoneData(param_1,*(undefined4 *)(iVar10 + 0xf4));
          *(undefined4 *)(iVar10 + 0xf4) = 0;
          return;
        }
        if (((((*(short *)(iVar10 + 6) == 0x21) && (*(short *)(*(int *)(iVar10 + 0x24) + 8) != 0))
             && (iVar14 = mDNSv4AddrIsRFC1918(param_1 + 0x200c), iVar14 != 0)) &&
            (iVar14 = *(int *)(iVar10 + 0xf4), iVar14 != 0)) &&
           (((*(int *)(iVar14 + 0x30c) != 4 ||
             (iVar14 = mDNSv4AddrIsRFC1918(iVar14 + 0x310), iVar14 == 0)) &&
            (*(char *)(iVar10 + 0x44) == '\x02')))) {
          iVar14 = GetAuthInfoForName(param_1,*(undefined4 *)(iVar10 + 0x20));
          if ((iVar14 != 0) && (*(int *)(iVar14 + 8) != 0)) {
            sVar1 = *(short *)(iVar10 + 6);
            iVar14 = *(int *)(iVar10 + 0x24);
            puVar6 = (undefined1 *)(iVar14 + 4);
            if ((sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2)) || (sVar1 == 0x27)) {
              puVar11 = puVar6;
            }
            else if ((sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf)) || (sVar1 == 0x24)) {
              puVar11 = (undefined1 *)(iVar14 + 6);
            }
            else {
              if (sVar1 != 0x21) {
                uVar3 = GetRRDisplayString_rdb(iVar10 + 4,puVar6,param_1 + 0x37);
                LogMsgWithLevel(0,
                                "RecordRegistrationGotZoneData: ERROR!! AutoTunnel has Target_AutoHostAndNATMAP for %s"
                                ,uVar3);
                goto LAB_0014f43a;
              }
              puVar11 = (undefined1 *)(iVar14 + 10);
            }
            uVar3 = GetRRDisplayString_rdb(iVar10 + 4,puVar6,param_1 + 0x37);
            LogMsgWithLevel(0,
                            "RecordRegistrationGotZoneData: ERROR!! AutoTunnel has Target_AutoHostAndNATMAP for %s"
                            ,uVar3);
            goto LAB_0014f434;
          }
          if (*(int *)(iVar10 + 0x134) == 0) {
            if (mDNS_LoggingEnabled != 0) {
              uVar3 = GetRRDisplayString_rdb(iVar10 + 4,*(int *)(iVar10 + 0x24) + 4,param_1 + 0x37);
              LogMsgWithLevel(3,"RecordRegistrationGotZoneData StartRecordNatMap %s",uVar3);
            }
            *(undefined4 *)(iVar10 + 0xdc) = 6;
            if (*(short *)(iVar10 + 6) != 0x21) {
              if (mDNS_LoggingEnabled == 0) {
                return;
              }
              uVar3 = 3;
              uVar15 = *(undefined4 *)(iVar10 + 0x20);
              pcVar5 = "StartRecordNatMap: Resource Record %##s type %d, not supported";
LAB_000e41f8:
              LogMsgWithLevel(uVar3,pcVar5,uVar15);
              return;
            }
            pbVar12 = *(byte **)(iVar10 + 0x20);
            if (*pbVar12 != 0) {
              pbVar12 = pbVar12 + *pbVar12 + 1;
            }
            if (*pbVar12 != 0) {
              pbVar12 = pbVar12 + *pbVar12 + 1;
            }
            iVar14 = SameDomainLabel(pbVar12,&DAT_002b7ce0);
            uVar13 = 2;
            if (iVar14 == 0) {
              iVar14 = SameDomainLabel(pbVar12,&DAT_002c2b30);
              if (iVar14 == 0) {
                uVar15 = *(undefined4 *)(iVar10 + 0x20);
                pcVar5 = "StartRecordNatMap: could not determine transport protocol of service %##s"
                ;
                uVar3 = 0;
                goto LAB_000e41f8;
              }
              uVar13 = 1;
            }
            if (*(int *)(iVar10 + 0x134) != 0) {
              mDNS_StopNATOperation_internal(param_1,iVar10 + 0xfc);
            }
            *(undefined1 *)(iVar10 + 0x124) = uVar13;
            *(undefined2 *)(iVar10 + 0x126) = *(undefined2 *)(*(int *)(iVar10 + 0x24) + 8);
            uVar2 = *(undefined2 *)(*(int *)(iVar10 + 0x24) + 8);
            *(undefined4 *)(iVar10 + 0x130) = 0x14c9c9;
            *(int *)(iVar10 + 0x134) = iVar10;
            *(undefined4 *)(iVar10 + 300) = 0;
            *(undefined2 *)(iVar10 + 0x128) = uVar2;
            mDNS_StartNATOperation_internal(param_1,iVar10 + 0xfc);
            return;
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar3 = GetRRDisplayString_rdb(iVar10 + 4,*(int *)(iVar10 + 0x24) + 4,param_1 + 0x37);
            LogMsgWithLevel(3,
                            "RecordRegistrationGotZoneData: StartRecordNatMap for %s, state %d, context %p"
                            ,uVar3,*(undefined4 *)(iVar10 + 0xdc),*(undefined4 *)(iVar10 + 0x134));
          }
        }
LAB_0014f300:
        mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
        iVar14 = mDNSPlatformOneSecond;
        if (*(int *)(iVar10 + 0x144) == 0) {
          *(int *)(iVar10 + 0xb4) = mDNSPlatformOneSecond;
          *(int *)(iVar10 + 0xb8) = *(int *)(param_1 + 0xdc) - iVar14;
        }
        iVar14 = FUN_00149f24(param_1,iVar10,*(int *)(param_1 + 0xdc) + iVar14);
        if (iVar14 != 0) {
          if (mDNS_LoggingEnabled != 0) {
            uVar3 = GetRRDisplayString_rdb(iVar10 + 4,*(int *)(iVar10 + 0x24) + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"RecordRegistrationGotZoneData: Delayed registration for %s",uVar3);
          }
          *(int *)(iVar10 + 0xb8) = *(int *)(iVar10 + 0xb8) + mDNSPlatformOneSecond;
        }
LAB_000e1be8:
        mDNS_Unlock_(param_1,"RecordRegistrationGotZoneData");
        return;
      }
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,
                    "RecordRegistrationGotZoneData: No _dns-update._udp service found for \"%##s\"!"
                    ,*(undefined4 *)(iVar10 + 0x20));
  }
LAB_0014f1a6:
  CancelGetZoneData(param_1,*(undefined4 *)(iVar10 + 0xf4));
  *(undefined4 *)(iVar10 + 0xf4) = 0;
  return;
}
