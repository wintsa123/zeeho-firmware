// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001a9f66
// 地址：0x1a9f66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a9f66(undefined4 param_1,void *param_2,type *param_3,type *param_4)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;
  void *pvVar3;

  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_4);
  pvVar3 = operator_new(0x1c,param_2);
  FUN_001a7838(pvVar3,psVar1,pCVar2);
  return;
}
