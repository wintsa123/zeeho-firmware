// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_Unlock_ 的调用。
// 名称：mDNS_Reconfirm
// 地址：0x15fe88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_Reconfirm(undefined4 param_1,int param_2)

{
  int iVar1;

  mDNS_Lock_(param_1,"mDNS_Reconfirm");
  iVar1 = FUN_0015aecc(param_1,param_2,mDNSPlatformOneSecond * 5);
  if (iVar1 == 0) {
    FUN_0015afb0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x14),0);
  }
  mDNS_Unlock_(param_1,"mDNS_Reconfirm");
  return iVar1;
}
