// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::SymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::SymmetricCipherOpenssl>,evp_cipher_st_const*,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
// 地址：0x1a35a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::SymmetricCipherOpenssl,
   std::allocator<AlibabaCloud::OSS::SymmetricCipherOpenssl>, evp_cipher_st const*,
   AlibabaCloud::OSS::CipherAlgorithm, AlibabaCloud::OSS::CipherMode,
   AlibabaCloud::OSS::CipherPadding>(AlibabaCloud::OSS::SymmetricCipherOpenssl*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::SymmetricCipherOpenssl> >,
   evp_cipher_st const*&&, AlibabaCloud::OSS::CipherAlgorithm&&, AlibabaCloud::OSS::CipherMode&&,
   AlibabaCloud::OSS::CipherPadding&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::SymmetricCipherOpenssl,std::allocator<AlibabaCloud::OSS::SymmetricCipherOpenssl>,evp_cipher_st_const*,AlibabaCloud::OSS::CipherAlgorithm,AlibabaCloud::OSS::CipherMode,AlibabaCloud::OSS::CipherPadding>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          undefined4 param_4,type *param_5,type *param_6,type *param_7)

{
  undefined4 uVar1;
  CipherAlgorithm *pCVar2;
  CipherMode *pCVar3;
  CipherPadding *pCVar4;
  void *pvVar5;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  void *local_28;
  void *local_24;

  FUN_001a383a(auStack_30,param_3);
  FUN_001a386c(auStack_38,auStack_30);
  local_24 = (void *)FUN_001a38bc(auStack_38);
  FUN_001a38d8(auStack_2c,param_3);
  uVar1 = FUN_001a2fca(param_4);
  pCVar2 = forward<AlibabaCloud::OSS::CipherAlgorithm>(param_5);
  pCVar3 = forward<AlibabaCloud::OSS::CipherMode>(param_6);
  pCVar4 = forward<AlibabaCloud::OSS::CipherPadding>(param_7);
  pvVar5 = operator_new(0x60,local_24);
  FUN_001a3924(pvVar5,auStack_2c,uVar1,pCVar2,pCVar3,pCVar4);
  local_28 = pvVar5;
  FUN_001a2fb2(auStack_2c);
  FUN_001a39c0(auStack_38,0);
  *(void **)this = local_28;
  uVar1 = FUN_001a39de(local_28);
  *param_1 = uVar1;
  FUN_001a3892(auStack_38);
  FUN_001a3854(auStack_30);
  return this;
}
