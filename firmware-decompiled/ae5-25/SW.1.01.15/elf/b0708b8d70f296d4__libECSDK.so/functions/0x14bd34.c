// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、s、nta、zoneInfo，使用字符串 "PrivateQueryGotZoneData %##s (%s) err %d Zone…"，并访问全局量 LAB_0014bd8a，根据条件分支处理。
// 名称：FUN_0014bd34
// 地址：0x14bd34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014bd34(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_ffffffc4;
  undefined2 uVar5;

  uVar5 = (undefined2)((uint)in_stack_ffffffc4 >> 0x10);
  iVar3 = *(int *)(param_3 + 0x328);
  if (mDNS_LoggingEnabled != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
    iVar4 = param_3 + 0x108;
    LogMsgWithLevel(3,"PrivateQueryGotZoneData %##s (%s) err %d Zone %##s Private %d",iVar3 + 0x134,
                    uVar2,param_2,iVar4,*(undefined4 *)(param_3 + 800));
    uVar5 = (undefined2)((uint)iVar4 >> 0x10);
  }
  iVar4 = *(int *)(iVar3 + 0xdc);
  if (iVar4 != param_3) {
    uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
    LogMsgWithLevel(0,"PrivateQueryGotZoneData:ERROR!!: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar4,
                    param_3,iVar3 + 0x134,uVar2);
    uVar5 = (undefined2)((uint)uVar2 >> 0x10);
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x30c) == 4) {
      if (*(int *)(param_3 + 0x310) != 0) goto LAB_0014bd8a;
    }
    else if ((*(int *)(param_3 + 0x30c) != 6) ||
            (((*(int *)(param_3 + 0x310) != 0 || *(int *)(param_3 + 0x314) != 0) ||
             *(int *)(param_3 + 0x318) != 0) || *(int *)(param_3 + 0x31c) != 0)) {
LAB_0014bd8a:
      if ((*(short *)(param_3 + 0x30a) != 0) && (*(char *)(param_3 + 0x20a) != '\0')) {
        if (*(int *)(param_3 + 800) == 0) {
          uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
          debugf_("Private port lookup failed -- retrying without TLS -- %##s (%s)",iVar3 + 0x134,
                  uVar2);
          *(undefined4 *)(iVar3 + 0x34) = 0;
          iVar4 = (mDNSPlatformOneSecond + 2) / 3;
          *(int *)(iVar3 + 0x10) = iVar4;
          *(int *)(iVar3 + 0xc) = *(int *)(param_1 + 0xdc) - iVar4;
          CancelGetZoneData(param_1,*(undefined4 *)(iVar3 + 0xdc));
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          mDNS_Lock_(param_1,"PrivateQueryGotZoneData");
          SetNextQueryTime(param_1,iVar3);
          mDNS_Unlock_(param_1,"PrivateQueryGotZoneData");
          return;
        }
        if ((*(int *)(iVar3 + 0x34) != 0) && (*(int *)(*(int *)(iVar3 + 0x34) + 8) != 0)) {
          uVar1 = mDNS_NewMessageID(param_1);
          *(undefined2 *)(iVar3 + 0x132) = uVar1;
          if (*(int *)(iVar3 + 0xf8) != 0) {
            DisposeTCPConn(*(int *)(iVar3 + 0xf8));
            *(undefined4 *)(iVar3 + 0xf8) = 0;
          }
          if (*(int *)(iVar3 + 0xdc) == 0) {
            uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
            LogMsgWithLevel(0,"PrivateQueryGotZoneData:ERROR!! nta is NULL for %##s (%s)",
                            iVar3 + 0x134,uVar2);
            return;
          }
          uVar2 = FUN_0014bb94(param_1,0,0,1,param_3 + 0x30c,
                               CONCAT22(uVar5,*(undefined2 *)(param_3 + 0x30a)),
                               *(int *)(iVar3 + 0xdc) + 0x20a,iVar3,0);
          *(undefined4 *)(iVar3 + 0xf8) = uVar2;
          if (*(int *)(iVar3 + 0xdc) == 0) {
            return;
          }
          CancelGetZoneData(param_1);
          *(undefined4 *)(iVar3 + 0xdc) = 0;
          return;
        }
        uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
        LogMsgWithLevel(0,
                        "PrivateQueryGotZoneData: ERROR!! Not a private query %##s (%s) AuthInfo %p"
                        ,iVar3 + 0x134,uVar2,*(undefined4 *)(iVar3 + 0x34));
        goto LAB_0014bdc4;
      }
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
    LogMsgWithLevel(3,
                    "PrivateQueryGotZoneData: ERROR!! %##s (%s) invoked with error code %d %p %#a:%d"
                    ,iVar3 + 0x134,uVar2,param_2,param_3,param_3 + 0x30c,
                    CONCAT11(*(undefined1 *)(param_3 + 0x30a),*(undefined1 *)(param_3 + 0x30b)));
  }
LAB_0014bdc4:
  CancelGetZoneData(param_1,*(undefined4 *)(iVar3 + 0xdc));
  *(undefined4 *)(iVar3 + 0xdc) = 0;
  return;
}
