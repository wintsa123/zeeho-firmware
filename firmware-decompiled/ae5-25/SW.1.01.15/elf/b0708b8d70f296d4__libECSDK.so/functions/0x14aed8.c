// 功能：实现 mDNS_StopNATOperation：清理、释放相关资源或注销对象；调用 mDNS_Lock_、mDNS_StopNATOperation_internal、mDNS_Unlock_，使用字符串 "mDNS_StopNATOperation"，返回处理结果。
// 名称：mDNS_StopNATOperation
// 地址：0x14aed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StopNATOperation(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mDNS_Lock_(param_1,"mDNS_StopNATOperation");
  uVar1 = mDNS_StopNATOperation_internal(param_1,param_2);
  mDNS_Unlock_(param_1,"mDNS_StopNATOperation");
  return uVar1;
}
