// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>、std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>、FUN_001a9f66。
// 名称：FUN_001a9d4c
// 地址：0x1a9d4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a9d4c(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;

  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_4);
  FUN_001a9f66(param_1,param_2,psVar1,pCVar2);
  return;
}
