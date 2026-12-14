// 功能：实现 mDNS_UpdateAllowSleep：设置、写入或发送数据；调用 mDNS_snprintf、LogMsgWithLevel、mDNSCoreHaveAdvertisedMulticastServices、GetFirstActiveInterface、FUN_0015a5a0，使用字符串 "sleep proxy for %d records"，并访问全局量 LAB_0015b38e，根据条件分支处理。
// 名称：mDNS_UpdateAllowSleep
// 地址：0x15b350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_UpdateAllowSleep(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_a8 [132];

  local_a8[0] = 0;
  if (*(char *)(param_1 + 0x119) != '\0') {
    if (*(int *)(param_1 + 0x3668) != 0) {
      mDNS_snprintf(local_a8,0x80,"sleep proxy for %d records",*(int *)(param_1 + 0x3668));
      if (mDNS_LoggingEnabled == 0) {
LAB_0015b38e:
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        LogMsgWithLevel(3,"Sleep disabled because we are proxying %d records",
                        *(undefined4 *)(param_1 + 0x3668));
      }
      goto LAB_0015b39c;
    }
    iVar1 = mDNSCoreHaveAdvertisedMulticastServices();
    if (iVar1 != 0) {
      for (puVar2 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
          puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)GetFirstActiveInterface(*puVar2)) {
        if ((*(char *)((int)puVar2 + 0x149b) != '\0') && (*(char *)((int)puVar2 + 0x149d) == '\0'))
        {
          uVar3 = 0;
          if (*(char *)(puVar2 + 0x527) == '\0') {
            mDNS_snprintf(local_a8,0x80,"%s does not support NetWake",(int)puVar2 + 0x145a);
            if (mDNS_LoggingEnabled == 0) goto LAB_0015b38e;
            LogMsgWithLevel(3,"Sleep disabled because %s does not support NetWake",
                            (int)puVar2 + 0x145a);
            goto LAB_0015b39c;
          }
          iVar1 = FUN_0015a5a0(param_1,puVar2 + 2,0,0);
          if (iVar1 == 0) {
            mDNS_snprintf(local_a8,0x80,"%s does not support NetWake",(int)puVar2 + 0x145a);
            if (mDNS_LoggingEnabled == 0) goto LAB_0015b38e;
            LogMsgWithLevel(3,"Sleep disabled because %s has no sleep proxy",(int)puVar2 + 0x145a);
            goto LAB_0015b39c;
          }
        }
      }
    }
  }
  uVar3 = 1;
LAB_0015b39c:
  mDNSPlatformSetAllowSleep(param_1,uVar3,local_a8);
  return;
}
