// 功能：实现 mDNSCoreReadyForSleep：执行同步、等待或加解锁操作；调用 mDNS_Lock_、GetFirstActiveInterface、LogMsgWithLevel、FUN_00167a98、DNSTypeName，使用字符串 "mDNSCoreReadyForSleep"，并访问全局量 LAB_0016a3a4，根据条件分支处理。
// 名称：mDNSCoreReadyForSleep
// 地址：0x16a284
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSCoreReadyForSleep(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  mDNS_Lock_(param_1,"mDNSCoreReadyForSleep");
  if ((*(int *)(param_1 + 0x120) == 0) &&
     ((*(int *)(param_1 + 0x124) - param_2 < 1 || (*(int *)(param_1 + 0x128) - param_2 < 1)))) {
    *(int *)(param_1 + 0x128) = param_2 + 0x40000000;
    puVar3 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
joined_r0x0016a2e2:
    if (puVar3 != (undefined4 *)0x0) {
      do {
        iVar6 = puVar3[0x277];
        if (-1 < iVar6) {
          iVar5 = puVar3[0x278];
          if (param_2 - iVar5 < 0) goto code_r0x0016a32e;
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(2,"mDNSCoreReadyForSleep: retrying for %s SPS %d try %d",
                            (int)puVar3 + 0x145a,iVar6 / 3,iVar6);
          }
          FUN_00167a98(param_1,puVar3,0);
        }
        puVar3 = (undefined4 *)GetFirstActiveInterface(*puVar3);
        if (puVar3 == (undefined4 *)0x0) break;
      } while( true );
    }
    for (puVar3 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)GetFirstActiveInterface(*puVar3)) {
      iVar6 = 0;
      if (puVar3[0x277] != 0) {
        iVar6 = (puVar3[0x277] + -1) / 3;
      }
      if (-1 < (int)puVar3[iVar6 * 0x99 + 0x9f]) {
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = DNSTypeName(*(undefined2 *)(puVar3 + iVar6 * 0x99 + 0x128));
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for SPS Resolve %s %##s (%s)",
                          (int)puVar3 + 0x145a,puVar3 + iVar6 * 0x99 + 0xe8,uVar4);
        }
        goto LAB_0016a3a4;
      }
    }
    piVar7 = *(int **)(param_1 + 0x1fc0);
    if (piVar7 == (int *)0x0) {
      piVar7 = *(int **)(param_1 + 0x130);
      if (piVar7 != (int *)0x0) goto LAB_0016a526;
LAB_0016a5c2:
      mDNS_Unlock_(param_1,"mDNSCoreReadyForSleep");
      return 1;
    }
    do {
      if ((((piVar7[7] != 0) || (*(char *)((int)piVar7 + 0x46) != '\0')) ||
          (iVar6 = IsLocalDomain(piVar7[8]), iVar6 != 0)) && ((short)piVar7[0x3b] != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          iVar6 = piVar7[0x3b];
          uVar1 = *(undefined1 *)((int)piVar7 + 0xed);
          uVar4 = GetRRDisplayString_rdb(piVar7 + 1,piVar7[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for SPS Update ID %d %s",
                          CONCAT11((char)iVar6,uVar1),uVar4);
        }
LAB_0016a3a4:
        if (-1 < param_2 - *(int *)(param_1 + 0x124)) {
          LogMsgWithLevel(0,"Failed to register with SPS, now sending goodbyes");
          for (puVar3 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
              puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)GetFirstActiveInterface(*puVar3))
          {
            if (-1 < (int)puVar3[6]) {
              if (mDNS_LoggingEnabled != 0) {
                uVar4 = DNSTypeName(*(undefined2 *)(puVar3 + 0x128));
                LogMsgWithLevel(2,"ReadyForSleep mDNS_DeactivateNetWake %s %##s (%s)",
                                (int)puVar3 + 0x145a,puVar3 + 0xe8,uVar4);
              }
              mDNS_DeactivateNetWake_internal(param_1,puVar3);
            }
          }
          piVar7 = *(int **)(param_1 + 0x1fc0);
          if (piVar7 != (int *)0x0) {
            do {
              if ((((piVar7[7] != 0) || (*(char *)((int)piVar7 + 0x46) != '\0')) ||
                  (iVar6 = IsLocalDomain(piVar7[8]), iVar6 != 0)) && ((short)piVar7[0x3b] != 0)) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar4 = GetRRDisplayString_rdb(piVar7 + 1,piVar7[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(2,"ReadyForSleep clearing updateid for %s",uVar4);
                }
                *(undefined2 *)(piVar7 + 0x3b) = 0;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          *(int *)(param_1 + 0x124) = param_2 + mDNSPlatformOneSecond;
          FUN_00168fa8(param_1);
        }
        goto LAB_0016a2b8;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    for (piVar7 = *(int **)(param_1 + 0x130); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
LAB_0016a526:
      if ((((*(short *)((int)piVar7 + 0x132) != 0) && (piVar7[0x8e] != 0)) && (piVar7[0x41] == 0))
         && (piVar7[0x3e] != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = DNSTypeName((short)piVar7[0x8d]);
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for LLQ %##s (%s)",piVar7 + 0x4d,uVar4);
        }
        goto LAB_0016a2b8;
      }
    }
    piVar7 = *(int **)(param_1 + 0x1fc0);
    while( true ) {
      if (piVar7 == (int *)0x0) goto LAB_0016a5c2;
      if (((piVar7[7] == 0) && (*(char *)((int)piVar7 + 0x46) == '\0')) &&
         ((iVar6 = IsLocalDomain(piVar7[8]), iVar6 == 0 &&
          ((piVar7[0x37] == 5 && (piVar7[0x3e] != 0)))))) break;
      piVar7 = (int *)*piVar7;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = *(undefined1 *)((int)piVar7 + 0xed);
      uVar2 = *(undefined1 *)(piVar7 + 0x3b);
      uVar4 = GetRRDisplayString_rdb(piVar7 + 1,piVar7[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for Record Update ID %d %s",
                      CONCAT11(uVar2,uVar1),uVar4);
    }
  }
LAB_0016a2b8:
  mDNS_Unlock_(param_1,"mDNSCoreReadyForSleep");
  return 0;
code_r0x0016a32e:
  if (0 < *(int *)(param_1 + 0x128) - iVar5) {
    *(int *)(param_1 + 0x128) = iVar5;
  }
  puVar3 = (undefined4 *)GetFirstActiveInterface(*puVar3);
  goto joined_r0x0016a2e2;
}
