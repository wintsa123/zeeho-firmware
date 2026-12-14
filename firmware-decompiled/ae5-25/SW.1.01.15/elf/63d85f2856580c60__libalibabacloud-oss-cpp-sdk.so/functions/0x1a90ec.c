// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>、std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>、FUN_001a9422，返回处理结果。
// 名称：FUN_001a90ec
// 地址：0x1a90ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a90ec(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;

  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_4);
  FUN_001a9422(param_1,param_2,psVar1,pCVar2);
  return param_1;
}
