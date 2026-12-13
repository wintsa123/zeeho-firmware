// 功能：功能未能确认；可见对 mDNS_Lock_、GetAuthInfoForName_internal 的调用。
// 名称：GetAuthInfoForName
// 地址：0x14a0d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 GetAuthInfoForName(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mDNS_Lock_(param_1,"GetAuthInfoForName");
  uVar1 = GetAuthInfoForName_internal(param_1,param_2);
  mDNS_Unlock_(param_1,"GetAuthInfoForName");
  return uVar1;
}
