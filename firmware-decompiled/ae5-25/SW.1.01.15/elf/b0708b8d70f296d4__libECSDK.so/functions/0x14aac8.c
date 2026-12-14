// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_SetupResourceRecord、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNSv4AddrIsRFC1918、LogMsgWithLevel，使用字符串 "Advertising hostname %##s IPv4 %.4a"，并访问全局量 DAT_0014ac9d，根据条件分支处理。
// 名称：FUN_0014aac8
// 地址：0x14aac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014aac8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  if ((*(int *)(param_1 + 0x200c) != 0) && (*(char *)(param_2 + 0x144) == '\0')) {
    iVar6 = param_2 + 0x140;
    mDNS_SetupResourceRecord(iVar6,0,0,1,0x78,0,0,&DAT_0014ac9d,param_2);
    uVar1 = DomainNameLengthLimit(param_2 + 0x40,iVar6);
    if (uVar1 < 0x101) {
      mDNSPlatformMemCopy(param_2 + 0x2a0,param_2 + 0x40,uVar1);
    }
    else {
      *(undefined1 *)(param_2 + 0x2a0) = 0;
    }
    *(undefined4 *)(*(int *)(param_2 + 0x164) + 4) = *(undefined4 *)(param_1 + 0x200c);
    *(undefined4 *)(param_2 + 0x21c) = 4;
    iVar2 = mDNSv4AddrIsRFC1918(param_1 + 0x200c);
    if (iVar2 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"Advertising hostname %##s IPv4 %.4a",*(undefined4 *)(param_2 + 0x160),
                        param_1 + 0x200c);
      }
      *(undefined1 *)(param_2 + 0x144) = 0x20;
      mDNS_Register_internal(param_1,iVar6);
    }
    else {
      if (*(int *)(param_2 + 0x3c) != 0) {
        mDNS_StopNATOperation_internal(param_1,param_2 + 4);
      }
      *(undefined1 *)(param_2 + 0x2c) = 0;
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(int *)(param_2 + 0x3c) = param_2;
      *(undefined4 *)(param_2 + 0x38) = 0x148fe5;
      *(undefined2 *)(param_2 + 0x2e) = 0;
      *(undefined2 *)(param_2 + 0x30) = 0;
      mDNS_StartNATOperation_internal(param_1,param_2 + 4);
    }
  }
  if ((((*(int *)(param_1 + 0x2020) == 0 && *(int *)(param_1 + 0x2024) == 0) &&
       *(int *)(param_1 + 0x2028) == 0) && *(int *)(param_1 + 0x202c) == 0) ||
     (*(char *)(param_2 + 0x4b0) != '\0')) {
    return;
  }
  mDNS_SetupResourceRecord(param_2 + 0x4ac,0,0,0x1c,0x78,0x20,0,&DAT_0014ac9d,param_2);
  uVar1 = DomainNameLengthLimit(param_2 + 0x40,param_2 + 0x140);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x60c,param_2 + 0x40,uVar1);
  }
  else {
    *(undefined1 *)(param_2 + 0x60c) = 0;
  }
  iVar6 = *(int *)(param_2 + 0x4d0);
  uVar3 = *(undefined4 *)(param_1 + 0x2024);
  uVar4 = *(undefined4 *)(param_1 + 0x2028);
  uVar5 = *(undefined4 *)(param_1 + 0x202c);
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_1 + 0x2020);
  *(undefined4 *)(iVar6 + 8) = uVar3;
  *(undefined4 *)(iVar6 + 0xc) = uVar4;
  *(undefined4 *)(iVar6 + 0x10) = uVar5;
  *(undefined4 *)(param_2 + 0x588) = 4;
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"Advertising hostname %##s IPv6 %.16a",*(undefined4 *)(param_2 + 0x4cc),
                    (undefined4 *)(param_1 + 0x2020));
  }
  mDNS_Register_internal(param_1,param_2 + 0x4ac);
  return;
}
