// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_Deregister_internal 的调用。
// 名称：mDNS_Deregister
// 地址：0x160248
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_Deregister(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mDNS_Lock_(param_1,"mDNS_Deregister");
  uVar1 = mDNS_Deregister_internal(param_1,param_2,0);
  mDNS_Unlock_(param_1,"mDNS_Deregister");
  return uVar1;
}
