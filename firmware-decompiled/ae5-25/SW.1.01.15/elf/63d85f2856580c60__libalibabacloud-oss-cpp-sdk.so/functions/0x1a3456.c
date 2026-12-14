// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_001a2fca、std::forward<AlibabaCloud::OSS::CipherAlgorithm>、std::forward<AlibabaCloud::OSS::CipherMode>、std::forward<AlibabaCloud::OSS::CipherPadding>、FUN_001a367a，读写参数对象字段。
// 名称：FUN_001a3456
// 地址：0x1a3456
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001a3456(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4,type *param_5,
            type *param_6)

{
  undefined4 uVar1;
  CipherAlgorithm *pCVar2;
  CipherMode *pCVar3;
  CipherPadding *pCVar4;

  *param_1 = 0;
  uVar1 = FUN_001a2fca(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherMode>(param_5);
  pCVar4 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_6);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::SymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::SymmetricCipherOpenssl>,evp_cipher_st_const*,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,uVar1,
             pCVar2,pCVar3,pCVar4);
  FUN_001a367a(param_1,*param_1);
  return param_1;
}
