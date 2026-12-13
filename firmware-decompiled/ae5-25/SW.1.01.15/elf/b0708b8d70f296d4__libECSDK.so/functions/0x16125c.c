// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、MakeDomainNameFromDNSNameString 的调用。
// 名称：mDNS_AdvertiseDomains
// 地址：0x16125c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_AdvertiseDomains(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == -2) {
    uVar2 = 2;
  }
  else if (param_4 == -4) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  mDNS_SetupResourceRecord(param_2,0,param_4,0xc,0x1194,8,uVar2,0,0);
  iVar1 = MakeDomainNameFromDNSNameString
                    (param_2 + 0x160,*(undefined4 *)(mDNS_DomainTypeNames + param_3 * 4));
  if ((iVar1 == 0) ||
     (iVar1 = MakeDomainNameFromDNSNameString(*(int *)(param_2 + 0x24) + 4,param_5), iVar1 == 0)) {
    return 0xfffefffc;
  }
  uVar2 = mDNS_Register(param_1,param_2);
  return uVar2;
}
