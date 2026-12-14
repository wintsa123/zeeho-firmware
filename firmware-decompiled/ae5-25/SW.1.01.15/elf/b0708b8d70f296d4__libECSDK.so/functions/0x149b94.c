// 功能：实现 PenalizeDNSServer：处理相关业务逻辑；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、DNSTypeName、s，使用字符串 "PenalizeDNSServer: Lock not held! mDNS_busy (…"，并访问全局量 LAB_00149c7a，根据条件分支处理。
// 名称：PenalizeDNSServer
// 地址：0x149b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PenalizeDNSServer(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *(int *)(param_2 + 200);
  iVar3 = iVar7;
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"PenalizeDNSServer: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
    iVar3 = *(int *)(param_2 + 200);
  }
  if (iVar3 == 0) {
    uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(0,"PenalizeDNSServer: ERROR!! Null DNS server for %##s (%s) %d",param_2 + 0x134,
                    uVar4,*(undefined1 *)(param_2 + 0xd8));
    iVar3 = GetServerForQuestion(param_1,param_2);
    goto joined_r0x00149c54;
  }
  if (mDNS_LoggingEnabled == 0) {
    if (StrictUnicastOrdering == 0) {
LAB_00149c7a:
      if (*(short *)(param_2 + 0x234) != 0xc) {
LAB_00149c82:
        iVar3 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 0x3c;
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        *(int *)(*(int *)(param_2 + 200) + 300) = iVar3;
      }
    }
  }
  else {
    uVar1 = *(undefined1 *)(iVar3 + 0x1c);
    uVar2 = *(undefined1 *)(iVar3 + 0x1d);
    uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    iVar5 = iVar3 + 0x2c;
    uVar6 = *(undefined4 *)(param_2 + 0x248);
    iVar8 = param_2 + 0x134;
    iVar9 = param_2;
    LogMsgWithLevel(3,
                    "PenalizeDNSServer: Penalizing DNS server %#a:%d question (%##s) for question %p %##s (%s) SuppressUnusable %d"
                    ,iVar3 + 8,CONCAT11(uVar1,uVar2),iVar5,param_2,iVar8,uVar4,uVar6);
    if (StrictUnicastOrdering == 0) {
      if (mDNS_LoggingEnabled == 0) goto LAB_00149c7a;
      LogMsgWithLevel(3,"PenalizeDNSServer: Strict Unicast Ordering is FALSE");
      if (*(short *)(param_2 + 0x234) != 0xc) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"PenalizeDNSServer: Penalizing question type %d",
                          *(short *)(param_2 + 0x234),mDNS_LoggingEnabled,iVar5,iVar9,iVar8,uVar4,
                          uVar6);
        }
        goto LAB_00149c82;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"PenalizeDNSServer: Not Penalizing PTR question",0xc,mDNS_LoggingEnabled,
                        iVar5,iVar9,iVar8,uVar4,uVar6);
      }
    }
    else if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"PenalizeDNSServer: Strict Unicast Ordering is TRUE");
    }
  }
  iVar3 = GetServerForQuestion(param_1,param_2);
joined_r0x00149c54:
  if (iVar7 == iVar3) {
    if (iVar7 == 0) {
      LogMsgWithLevel(iVar3,
                      "PenalizeDNSServer: ERROR!! GetServerForQuestion returned the same server NULL"
                     );
    }
    else {
      LogMsgWithLevel(0,
                      "PenalizeDNSServer: ERROR!! GetServerForQuestion returned the same server %#a:%d"
                      ,iVar7 + 8,
                      CONCAT11(*(undefined1 *)(iVar7 + 0x1c),*(undefined1 *)(iVar7 + 0x1d)));
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  DNSServerChangeForQuestion(param_1,param_2,iVar3);
  if (iVar3 == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(3,"PenalizeDNSServer: Server for %p, %##s (%s) changed to NULL, Interval %d",
                      param_2,param_2 + 0x134,uVar4,*(undefined4 *)(param_2 + 0x10));
    }
  }
  else {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      iVar3 = *(int *)(param_2 + 200);
      LogMsgWithLevel(3,"PenalizeDNSServer: Server for %##s (%s) changed to %#a:%d (%##s)",
                      param_2 + 0x134,uVar4,iVar3 + 8,
                      CONCAT11(*(undefined1 *)(iVar3 + 0x1c),*(undefined1 *)(iVar3 + 0x1d)),
                      iVar3 + 0x2c);
    }
    if (*(short *)(param_2 + 0xd6) == 0) {
      iVar3 = (mDNSPlatformOneSecond + 2) / 3;
      *(int *)(param_2 + 0x10) = iVar3;
      *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xdc) - iVar3;
      SetNextQueryTime(param_1,param_2);
    }
  }
  *(undefined1 *)(param_2 + 0xd8) = 0;
  return;
}
