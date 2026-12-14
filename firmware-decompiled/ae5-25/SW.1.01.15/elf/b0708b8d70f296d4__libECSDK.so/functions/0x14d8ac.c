// 功能：实现 mDNS_AddDynDNSHostName：设置、写入或发送数据；调用 LogMsgWithLevel、mDNSPlatformMemAllocate、mDNSPlatformMemZero、DomainNameLengthLimit、mDNSPlatformMemCopy，使用字符串 "mDNS_AddDynDNSHostName %##s"，并访问全局量 LAB_0014d8fe，根据条件分支处理。
// 名称：mDNS_AddDynDNSHostName
// 地址：0x14d8ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_AddDynDNSHostName(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;

  piVar5 = (int *)(param_1 + 0x26fc);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_AddDynDNSHostName %##s",param_2);
  }
  iVar3 = *(int *)(param_1 + 0x26fc);
  do {
    if (iVar3 == 0) {
LAB_0014d8fe:
      pvVar1 = mDNSPlatformMemAllocate(0x820);
      *piVar5 = (int)pvVar1;
      if (pvVar1 != (void *)0x0) {
        mDNSPlatformMemZero(pvVar1,0x820);
        uVar2 = DomainNameLengthLimit(param_2,param_2 + 0x100);
        if (uVar2 < 0x101) {
          mDNSPlatformMemCopy(*piVar5 + 0x40,param_2,uVar2);
        }
        else {
          *(undefined1 *)(*piVar5 + 0x40) = 0;
        }
        *(undefined4 *)(*piVar5 + 0x21c) = 4;
        iVar3 = *piVar5;
        *(undefined4 *)(iVar3 + 0x588) = 4;
        *(undefined4 *)(*piVar5 + 0x818) = param_3;
        *(undefined4 *)(*piVar5 + 0x81c) = param_4;
        FUN_0014aac8(param_1,*piVar5,iVar3,param_4);
        return;
      }
      pcVar4 = "ERROR: mDNS_AddDynDNSHostName - malloc";
LAB_000e41f8:
      LogMsgWithLevel(0,pcVar4);
      return;
    }
    iVar3 = SameDomainName(param_2,iVar3 + 0x40);
    if (iVar3 != 0) {
      if (*piVar5 != 0) {
        pcVar4 = "DynDNSHostName %##s already in list";
        goto LAB_000e41f8;
      }
      goto LAB_0014d8fe;
    }
    piVar5 = (int *)*piVar5;
    iVar3 = *piVar5;
  } while( true );
}
