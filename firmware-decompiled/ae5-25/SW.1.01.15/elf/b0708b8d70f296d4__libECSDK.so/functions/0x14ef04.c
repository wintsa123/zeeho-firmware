// 功能：实现 uDNS_DeregisterRecord：处理相关业务逻辑；调用 CompleteDeregistration、GetRRDisplayString_rdb、LogMsgWithLevel、DNSTypeName、IsLocalDomain，使用字符串 "uDNS_DeregisterRecord: Resource Record %s, st…"，并访问全局量 LAB_0014f00e，按多分支选择处理路径。
// 名称：uDNS_DeregisterRecord
// 地址：0x14ef04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 uDNS_DeregisterRecord(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;

  if (mDNS_LoggingEnabled == 0) {
    switch(*(undefined4 *)(param_2 + 0xdc)) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 7:
      goto switchD_0014ef2c_caseD_1;
    default:
switchD_0014ef2c_caseD_4:
      if (*(char *)(param_2 + 4) == '\x01') {
        CompleteDeregistration(param_1,param_2);
        return 0;
      }
      return 0;
    }
  }
  uVar5 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
  LogMsgWithLevel(3,"uDNS_DeregisterRecord: Resource Record %s, state %d",uVar5,
                  *(undefined4 *)(param_2 + 0xdc));
  uVar5 = *(undefined4 *)(param_2 + 0xdc);
  switch(uVar5) {
  case 1:
  case 2:
  case 3:
  case 5:
  case 7:
    break;
  default:
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = *(undefined4 *)(param_2 + 0x20);
      uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 6));
      LogMsgWithLevel(3,"uDNS_DeregisterRecord: State %d for %##s type %s",uVar5,uVar7,uVar3);
    }
    goto switchD_0014ef2c_caseD_4;
  }
switchD_0014ef2c_caseD_1:
  if (*(short *)(param_2 + 0xec) != 0) {
    piVar6 = *(int **)(param_1 + 0x1fc0);
    if (piVar6 != (int *)0x0) {
      bVar1 = false;
      do {
        if ((((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x46) == '\0')) &&
            (iVar2 = IsLocalDomain(*(undefined4 *)(param_2 + 0x20)), iVar2 == 0)) &&
           (((short)piVar6[0x3b] == *(short *)(param_2 + 0xec) && (piVar6[0x3e] != 0)))) {
          if (mDNS_LoggingEnabled != 0) {
            uVar5 = GetRRDisplayString_rdb(piVar6 + 1,piVar6[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"uDNS_DeregisterRecord: Found Anchor RR %s terminated",uVar5);
          }
          if (bVar1) {
            uVar5 = GetRRDisplayString_rdb(piVar6 + 1,piVar6[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(0,"uDNS_DeregisterRecord: ERROR: Another anchorRR %s found",uVar5);
          }
          bVar1 = true;
          DisposeTCPConn(piVar6[0x3e]);
          piVar6[0x3e] = 0;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      if (bVar1) goto LAB_0014f00e;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar5 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,
                      "uDNSDeregisterRecord: Cannot find the anchor Resource Record for %s, not an error"
                      ,uVar5);
    }
  }
LAB_0014f00e:
  *(undefined4 *)(param_2 + 0xdc) = 3;
  iVar2 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0xb4) = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0xb8) = *(int *)(param_1 + 0xdc) - iVar2;
  iVar2 = GetAuthInfoForName_internal(param_1,*(undefined4 *)(param_2 + 0x20));
  iVar4 = FUN_00149f24(param_1,param_2,*(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond);
  if (iVar4 == 0) {
    iVar2 = *(int *)(param_2 + 0xb8);
  }
  else if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    iVar2 = mDNSPlatformOneSecond + *(int *)(param_2 + 0xb8);
    *(int *)(param_2 + 0xb8) = iVar2;
  }
  else {
    iVar2 = *(int *)(param_2 + 0xb8) + mDNSPlatformOneSecond * 2;
    *(int *)(param_2 + 0xb8) = iVar2;
  }
  iVar2 = iVar2 + *(int *)(param_2 + 0xb4);
  if (-1 < *(int *)(param_1 + 0x1fe4) - iVar2) {
    *(int *)(param_1 + 0x1fe4) = iVar2;
  }
  return 0;
}
