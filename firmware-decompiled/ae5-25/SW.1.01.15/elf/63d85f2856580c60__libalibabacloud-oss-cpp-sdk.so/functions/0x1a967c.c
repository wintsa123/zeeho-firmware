// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::CryptoModuleAESCTR,std::allocator<AlibabaCloud::OSS::CryptoModuleAESCTR>,std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&,AlibabaCloud::OSS::CryptoConfiguration_const&>
// 地址：0x1a967c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::CryptoModuleAESCTR,
   std::allocator<AlibabaCloud::OSS::CryptoModuleAESCTR>,
   std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> const&,
   AlibabaCloud::OSS::CryptoConfiguration const&>(AlibabaCloud::OSS::CryptoModuleAESCTR*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::CryptoModuleAESCTR> >,
   std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> const&,
   AlibabaCloud::OSS::CryptoConfiguration const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::CryptoModuleAESCTR,std::allocator<AlibabaCloud::OSS::CryptoModuleAESCTR>,std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&,AlibabaCloud::OSS::CryptoConfiguration_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5)

{
  shared_ptr *psVar1;
  CryptoConfiguration *pCVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001a98fc(auStack_28,param_3);
  FUN_001a992e(auStack_30,auStack_28);
  local_1c = (void *)FUN_001a997e(auStack_30);
  FUN_001a999a(auStack_24,param_3);
  psVar1 = forward<std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>const&>(param_4);
  pCVar2 = forward<AlibabaCloud::OSS::CryptoConfiguration_const&>(param_5);
  pvVar3 = operator_new(0x28,local_1c);
  FUN_001a99e8(pvVar3,auStack_24,psVar1,pCVar2);
  local_20 = pvVar3;
  FUN_001a8afc(auStack_24);
  FUN_001a9a6c(auStack_30,0);
  *(void **)this = local_20;
  uVar4 = FUN_001a9a8a(local_20);
  *param_1 = uVar4;
  FUN_001a9954(auStack_30);
  FUN_001a9916(auStack_28);
  return this;
}
