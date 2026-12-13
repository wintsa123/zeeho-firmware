// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_Unlock_ 的调用。
// 名称：mDNS_GrowCache
// 地址：0x16b384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_GrowCache(int param_1,int param_2,int param_3)

{
  mDNS_Lock_(param_1,"mDNS_GrowCache");
  if (param_2 != 0 && param_3 != 0) {
    FUN_00159fec(param_1 + 0x148,param_1 + 0x158,param_2,param_3);
  }
  mDNS_Unlock_(param_1,"mDNS_GrowCache");
  return;
}
