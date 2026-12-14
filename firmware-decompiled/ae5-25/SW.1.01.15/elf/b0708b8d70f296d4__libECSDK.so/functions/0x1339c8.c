// 功能：实现 getTimestamp[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::NetworkOTA::getTimestamp_abi_cxx11_、Util::getTimestamp、memset、snprintf、strlen，使用字符串 "%lld"，返回处理结果。
// 名称：getTimestamp[abi:cxx11]
// 地址：0x1339c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getTimestamp[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getTimestamp_abi_cxx11_(NetworkOTA *this)

{
  size_t sVar1;
  char acStack_58 [64];

  Util::getTimestamp();
  memset(acStack_58,0,0x40);
  snprintf(acStack_58,0x40,"%lld");
  *(NetworkOTA **)this = this + 8;
  sVar1 = strlen(acStack_58);
  FUN_00133604(this,acStack_58,acStack_58 + sVar1);
  return this;
}
