// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 IsLocalDomain、DNSTypeName、LogMsgWithLevel、GetAuthInfoForName_internal、GetServiceTarget，使用字符串 "SetTargetToHostName: Don\'t know how to set t…"，并访问全局量 LAB_00158d9e，根据条件分支处理。
// 名称：FUN_00158d64
// 地址：0x158d64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00158d64(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;

  sVar1 = *(short *)(param_2 + 6);
  pcVar7 = (char *)(param_1 + 0x1954);
  if (sVar1 == 0x27 || (sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2))) {
    puVar5 = (undefined1 *)(*(int *)(param_2 + 0x24) + 4);
LAB_00158d9e:
    if (puVar5 == (undefined1 *)0x0) goto LAB_00158e22;
    if (((*(char *)(param_2 + 0x46) != '\0') || (*(int *)(param_2 + 0x78) - 2U < 2)) ||
       (iVar2 = IsLocalDomain(param_2 + 0x160), iVar2 != 0)) goto LAB_00158db0;
  }
  else {
    if (sVar1 == 0x24 || (sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf))) {
      puVar5 = (undefined1 *)(*(int *)(param_2 + 0x24) + 6);
      goto LAB_00158d9e;
    }
    if (sVar1 == 0x21) {
      puVar5 = (undefined1 *)(*(int *)(param_2 + 0x24) + 10);
      goto LAB_00158d9e;
    }
LAB_00158e22:
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName();
      LogMsgWithLevel(3,"SetTargetToHostName: Don\'t know how to set the target of rrtype %s",uVar4)
      ;
    }
    if (*(char *)(param_2 + 0x46) != '\0') {
      return;
    }
    if (*(int *)(param_2 + 0x78) - 2U < 2) {
      return;
    }
    iVar2 = IsLocalDomain(param_2 + 0x160);
    if (iVar2 != 0) {
      return;
    }
    puVar5 = (undefined1 *)0x0;
  }
  if ((*(char *)(param_2 + 0x44) != '\0') &&
     ((iVar2 = GetAuthInfoForName_internal(param_1,*(undefined4 *)(param_2 + 0x20)), iVar2 == 0 ||
      (*(int *)(iVar2 + 8) == 0)))) {
    *(undefined1 *)(param_2 + 0x44) = 2;
  }
  pcVar7 = (char *)GetServiceTarget(param_1,param_2);
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"SetUnicastTargetToHostName No target for %s",uVar4);
    }
    *(undefined4 *)(param_2 + 0xdc) = 8;
    *puVar5 = 0;
    SetNewRData(param_2 + 4,0);
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(3,"SetUnicastTargetToHostName target %##s for resource record %s",pcVar7,uVar4);
  }
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
LAB_00158db0:
  iVar2 = SameDomainName(puVar5,pcVar7);
  if (iVar2 == 0) {
    iVar2 = SameDomainName(puVar5,pcVar7);
  }
  else {
    debugf_("SetTargetToHostName: Target of %##s is already %##s",*(undefined4 *)(param_2 + 0x20),
            puVar5);
    iVar2 = SameDomainName(puVar5,pcVar7);
  }
  if (iVar2 != 0) {
    return;
  }
  uVar3 = DomainNameLengthLimit(pcVar7,pcVar7 + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(puVar5,pcVar7,uVar3);
  }
  else {
    *puVar5 = 0;
  }
  SetNewRData(param_2 + 4,0);
  if (*(char *)(param_2 + 4) == '\x02') {
    *(undefined1 *)(param_2 + 0x7d) = 3;
  }
  else {
    *(undefined1 *)(param_2 + 0x7d) = 0;
    if (*(char *)(param_2 + 0x7f) != '\0' && *(char *)(param_2 + 4) == '\b') {
      uVar6 = *(undefined4 *)(param_2 + 0x20);
      uVar4 = DNSTypeName(*(undefined2 *)(param_2 + 6));
      debugf_("Have announced shared record %##s (%s) at least once: should have sent a goodbye packet before updating"
              ,uVar6,uVar4);
    }
  }
  *(undefined2 *)(param_2 + 0x7e) = 8;
  FUN_001587e0(param_1,param_2);
  return;
}
