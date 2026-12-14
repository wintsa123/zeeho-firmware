// 功能：实现 mDNS_DeregisterService_drt：处理相关业务逻辑；调用 mDNS_Deregister、debugf_、mDNS_Lock_、mDNS_Deregister_internal、mDNS_Unlock_，使用字符串 "Service set for %##s already deregistered"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_DeregisterService_drt
// 地址：0x1607c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_DeregisterService_drt(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (*(short *)(*(int *)(param_2 + 0x714) + 8) == 0) {
    uVar2 = mDNS_Deregister(param_1,param_2 + 0x6f0);
    return uVar2;
  }
  if (*(char *)(param_2 + 0x388) == '\0') {
    uVar2 = 0xfffefffb;
    debugf_("Service set for %##s already deregistered",*(undefined4 *)(param_2 + 0x710));
  }
  else {
    if (*(char *)(param_2 + 0x388) != '\x01') {
      mDNS_Lock_(param_1,"mDNS_DeregisterService_drt");
      piVar3 = *(int **)(param_2 + 0xc);
      mDNS_Deregister_internal(param_1,param_2 + 0x6f0,3);
      mDNS_Deregister_internal(param_1,param_2 + 0xa5c,3);
      mDNS_Deregister_internal(param_1,param_2 + 0x18,param_3);
      for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        mDNS_Deregister_internal(param_1,piVar3 + 2,3);
      }
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar4 = 0;
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          iVar1 = *(int *)(param_2 + 0x14) + iVar4;
          iVar4 = iVar4 + 0x36c;
          mDNS_Deregister_internal(param_1,iVar1,param_3);
        } while (uVar5 < *(uint *)(param_2 + 0x10));
      }
      uVar2 = mDNS_Deregister_internal(param_1,param_2 + 900,param_3);
      mDNS_Unlock_(param_1,"mDNS_DeregisterService_drt");
      return uVar2;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"Service set for %##s already in the process of deregistering",
                      *(undefined4 *)(param_2 + 0x710));
    }
    *(undefined4 *)(param_2 + 8) = 0;
    uVar2 = 0;
  }
  return uVar2;
}
