// 功能：实现 mDNSCoreRestartAddressQueries：处理相关业务逻辑；调用 LogMsgWithLevel、DNSTypeName、s、mDNS_StartQuery_internal、IsGetZoneDataQuestion，使用字符串 "mDNSCoreRestartAddressQueries: ERROR!! Lock n…"，并访问全局量 LAB_001660d8，根据条件分支处理。
// 名称：mDNSCoreRestartAddressQueries
// 地址：0x166034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreRestartAddressQueries
               (int param_1,int param_2,code *param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;

  if (*(int *)(param_1 + 0x2c) == 0) {
    LogMsgWithLevel(0,"mDNSCoreRestartAddressQueries: ERROR!! Lock not held");
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(param_1);
  }
  iVar3 = *(int *)(param_1 + 0x144);
  if (iVar3 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
    LogMsgWithLevel(0,
                    "mDNSCoreRestartAddressQueries: ERROR!! m->RestartQuestion already set: %##s (%s)"
                    ,iVar3 + 0x134,uVar1);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x130);
  puVar5 = (undefined4 *)0x0;
  *(undefined4 **)(param_1 + 0x144) = puVar4;
  do {
    if (puVar4 == (undefined4 *)0x0) {
      if (param_4 != (code *)0x0) {
        (*param_4)(param_1,param_5);
      }
      do {
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        while( true ) {
          puVar4 = (undefined4 *)*puVar5;
          *puVar5 = 0;
          if (mDNS_LoggingEnabled == 0) break;
          uVar1 = DNSTypeName(*(undefined2 *)(puVar5 + 0x8d));
          LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: Start question %p %##s (%s)",puVar5,
                          puVar5 + 0x4d,uVar1);
          mDNS_StartQuery_internal(param_1,puVar5);
          puVar5 = puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            return;
          }
        }
        mDNS_StartQuery_internal(param_1,puVar5);
        puVar5 = puVar4;
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x144) = *puVar4;
    iVar3 = IsGetZoneDataQuestion(puVar4);
    if (iVar3 == 0) {
      if (((*(ushort *)(puVar4 + 0x8d) & 0xfffb) == 1 || *(ushort *)(puVar4 + 0x8d) == 0x1c) &&
         ((param_2 == 0 || (*(char *)((int)puVar4 + 0x253) != '\0')))) {
        iVar3 = FUN_00162c48(param_1,puVar4);
        if (iVar3 == 0) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,
                            "mDNSCoreRestartAddressQueries: Question deleted while delivering Cache Record RMV events"
                           );
          }
        }
        else {
          iVar3 = FUN_0016221c(param_1,puVar4);
          if (iVar3 == 0) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "mDNSCoreRestartAddressQueries: Question deleted while delivering Local Record RMV events"
                             );
            }
          }
          else {
            if (mDNS_LoggingEnabled != 0) {
              uVar1 = DNSTypeName(*(undefined2 *)(puVar4 + 0x8d));
              LogMsgWithLevel(3,
                              "mDNSCoreRestartAddressQueries: Stop question %p %##s (%s), AppendSearchDomains %d, qnameOrig %p"
                              ,puVar4,puVar4 + 0x4d,uVar1,(int)*(char *)((int)puVar4 + 0x253),
                              puVar4[0x96]);
            }
            mDNS_StopQuery_internal(param_1,puVar4);
            iVar3 = puVar4[0x96];
            if (iVar3 != 0) {
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: qnameOrig %##s",iVar3);
                iVar3 = puVar4[0x96];
              }
              uVar2 = DomainNameLengthLimit(iVar3,iVar3 + 0x100);
              if (uVar2 < 0x101) {
                mDNSPlatformMemCopy(puVar4 + 0x4d,puVar4[0x96],uVar2);
              }
              else {
                *(undefined1 *)(puVar4 + 0x4d) = 0;
              }
              mDNSPlatformMemFree((void *)puVar4[0x96]);
              puVar4[0x96] = 0;
              uVar2 = 0;
              if (*(char *)((int)puVar4 + 0x253) != '\0') {
                iVar3 = CountLabels(puVar4 + 0x4d);
                uVar2 = (uint)(iVar3 == 1);
              }
              puVar4[0x93] = uVar2;
            }
            *puVar4 = puVar5;
            *(undefined1 *)((int)puVar4 + 0x252) = 0;
            puVar5 = puVar4;
          }
        }
      }
    }
    else {
      piVar6 = (int *)*puVar4;
      if (mDNS_LoggingEnabled != 0) {
        uVar1 = DNSTypeName(*(undefined2 *)(puVar4 + 0x8d));
        LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: Skipping GetZoneDataQuestion %p %##s (%s)"
                        ,puVar4,puVar4 + 0x4d,uVar1);
      }
      if (piVar6 != (int *)0x0) {
        do {
          while ((puVar4 != (undefined4 *)(piVar6[0x37] + 0x32c) || (mDNS_LoggingEnabled == 0))) {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_001660d8;
          }
          uVar1 = DNSTypeName((short)piVar6[0x8d]);
          LogMsgWithLevel(3,
                          "mDNSCoreRestartAddressQueries: Question %p %##s (%s) referring to GetZoneDataQuestion %p, not stopping"
                          ,piVar6,piVar6 + 0x4d,uVar1,puVar4);
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
LAB_001660d8:
    puVar4 = *(undefined4 **)(param_1 + 0x144);
  } while( true );
}
