// 功能：功能未能确认；可见调用方 AlibabaCloud::OSS::OssClient::OssClient。
// 名称：FUN_0017cee6
// 地址：0x17cee6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017cee6(undefined4 param_1,type *param_2,type *param_3,type *param_4)

{
  string *psVar1;
  shared_ptr *psVar2;
  ClientConfiguration *pCVar3;
  undefined1 auStack_14 [4];

  FUN_0017e89c(auStack_14);
  psVar1 = std::forward<std::__cxx11::string_const&>(param_2);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_4);
  FUN_0017e8f8(param_1,auStack_14,psVar1,psVar2,pCVar3);
  FUN_0017e8b4(auStack_14);
  return param_1;
}
