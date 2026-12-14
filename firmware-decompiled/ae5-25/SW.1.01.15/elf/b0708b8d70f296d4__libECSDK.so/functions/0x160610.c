// 功能：实现 mDNS_AddRecordToService：设置、写入或发送数据；调用 mDNS_SetupResourceRecord、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_Lock_、DNSTypeName，使用字符串 "mDNS_AddRecordToService"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_AddRecordToService
// 地址：0x160610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_AddRecordToService
              (undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
              undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;

  if (*(int *)(param_2 + 0x3a0) == -4) {
    uVar6 = 3;
  }
  else {
    uVar6 = *(int *)(param_2 + 0x3a0) == 0;
    if (param_6 == 0) {
      uVar6 = 0;
    }
  }
  *param_3 = 0;
  mDNS_SetupResourceRecord
            (param_3 + 2,param_4,*(undefined4 *)(param_2 + 0x3a0),
             *(undefined2 *)((int)param_3 + 0xe),param_5,2,uVar6,0x1608cd,param_2);
  uVar1 = DomainNameLengthLimit(*(int *)(param_2 + 0x710),*(int *)(param_2 + 0x710) + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_3 + 0x5a,*(undefined4 *)(param_2 + 0x710),uVar1);
  }
  else {
    *(undefined1 *)(param_3 + 0x5a) = 0;
  }
  mDNS_Lock_(param_1,"mDNS_AddRecordToService");
  puVar4 = *(undefined4 **)(param_2 + 0xc);
  if (*(undefined4 **)(param_2 + 0xc) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(param_2 + 0xc);
  }
  else {
    while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  param_3[0xf] = param_2 + 0x6f0;
  uVar5 = param_3[10];
  uVar2 = DNSTypeName(*(undefined2 *)((int)param_3 + 0xe));
  debugf_("mDNS_AddRecordToService adding record to %##s %s %d",uVar5,uVar2,
          *(undefined2 *)(param_3 + 6));
  iVar3 = mDNS_Register_internal(param_1,param_3 + 2);
  if (iVar3 == 0) {
    *puVar4 = param_3;
  }
  mDNS_Unlock_(param_1,"mDNS_AddRecordToService");
  return iVar3;
}
