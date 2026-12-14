// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、IsLocalDomain、GetAuthInfoForName_internal，使用字符串 "ShouldSuppressQuery: Query not suppressed for…"，并访问全局量 LAB_00158b98，根据条件分支处理。
// 名称：FUN_00158a90
// 地址：0x158a90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00158a90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_3 == 1) {
    iVar5 = 4;
  }
  else {
    if (param_3 != 0x1c) {
      if (mDNS_LoggingEnabled == 0) {
        return 0;
      }
      uVar2 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, not A/AAAA type"
                      ,param_2,uVar2);
      return 0;
    }
    iVar5 = 6;
  }
  if ((param_4 == -3) || (iVar1 = IsLocalDomain(param_2), iVar1 == 0)) {
    iVar1 = GetAuthInfoForName_internal(param_1,param_2);
    if ((iVar1 == 0) || ((*(int *)(iVar1 + 4) != 0 || (*(int *)(iVar1 + 8) == 0)))) {
      piVar3 = *(int **)(param_1 + 0x1fd4);
      if (piVar3 != (int *)0x0) {
        do {
          iVar1 = piVar3[0x50b];
          if ((iVar1 == iVar5) &&
             ((((param_4 == 0 || (param_4 == -2)) || (param_4 == -3 || param_4 == -4)) ||
              (piVar3[0x50a] == param_4)))) {
            if (iVar1 == 4) {
              if ((piVar3[0x50c] != 0x100007f) && ((short)piVar3[0x50c] != -0x157)) {
                if (mDNS_LoggingEnabled == 0) {
                  return 0;
                }
                uVar2 = DNSTypeName(param_3);
                LogMsgWithLevel(3,
                                "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local Address %.4a found"
                                ,param_2,uVar2,piVar3 + 0x50c);
                return 0;
              }
            }
            else if (iVar1 == 6) {
              iVar6 = piVar3[0x50c];
              iVar1 = piVar3[0x50d];
              iVar7 = piVar3[0x50e];
              if (((iVar6 != 0 || iVar1 != 0) || iVar7 != 0) || (piVar3[0x50f] != 0x1000000)) {
                if ((char)piVar3[0x50c] == -2) {
                  if ((*(byte *)((int)piVar3 + 0x1431) & 0xc0) == 0x80) goto LAB_00158b98;
                  iVar4 = *(int *)(param_1 + 0x2700);
                }
                else {
                  iVar4 = *(int *)(param_1 + 0x2700);
                }
                if (((((iVar6 != iVar4) || (iVar1 != *(int *)(param_1 + 0x2704))) ||
                     (iVar7 != *(int *)(param_1 + 0x2708))) ||
                    (piVar3[0x50f] != *(int *)(param_1 + 0x270c))) &&
                   (((iVar6 != *(int *)(param_1 + 0x2724) || (iVar1 != *(int *)(param_1 + 0x2728)))
                    || ((iVar7 != *(int *)(param_1 + 0x272c) ||
                        (piVar3[0x50f] != *(int *)(param_1 + 0x2730))))))) {
                  if (mDNS_LoggingEnabled == 0) {
                    return 0;
                  }
                  uVar2 = DNSTypeName(param_3);
                  LogMsgWithLevel(3,
                                  "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local Address %.16a found"
                                  ,param_2,uVar2,piVar3 + 0x50c);
                  return 0;
                }
              }
            }
          }
LAB_00158b98:
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      if (mDNS_LoggingEnabled == 0) {
        return 1;
      }
      uVar2 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query suppressed for %##s, qtype %s, because no matching interface found"
                      ,param_2,uVar2);
      return 1;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar2 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Private Domain"
                      ,param_2,uVar2);
      return 0;
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    uVar2 = DNSTypeName(param_3);
    LogMsgWithLevel(3,"ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local question"
                    ,param_2,uVar2);
    return 0;
  }
  return 0;
}
