// 功能：实现 mDNS_Deregister：处理相关业务逻辑；调用 mDNS_Lock_、mDNS_Deregister_internal、mDNS_Unlock_，使用字符串 "mDNS_Deregister"，返回处理结果。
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
