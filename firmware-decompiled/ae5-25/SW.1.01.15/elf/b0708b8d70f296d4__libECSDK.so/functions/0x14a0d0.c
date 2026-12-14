// 功能：实现 GetAuthInfoForName：查询、读取或获取所需数据；调用 mDNS_Lock_、GetAuthInfoForName_internal、mDNS_Unlock_，使用字符串 "GetAuthInfoForName"，返回处理结果。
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
