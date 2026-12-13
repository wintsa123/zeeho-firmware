// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::HmacSha1Signer,std::allocator<AlibabaCloud::OSS::HmacSha1Signer>>
// 地址：0x19a9b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::HmacSha1Signer,
   std::allocator<AlibabaCloud::OSS::HmacSha1Signer>>(AlibabaCloud::OSS::HmacSha1Signer*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::HmacSha1Signer> >) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::HmacSha1Signer,std::allocator<AlibabaCloud::OSS::HmacSha1Signer>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  void *local_18;
  void *local_14;

  FUN_0019afb0(auStack_20,param_3);
  FUN_0019afe2(auStack_28,auStack_20);
  local_14 = (void *)FUN_0019b032(auStack_28);
  FUN_0019b04e(auStack_1c,param_3);
  pvVar1 = operator_new(0x44,local_14);
  FUN_0019b09c(pvVar1,auStack_1c);
  local_18 = pvVar1;
  FUN_001979c6(auStack_1c);
  FUN_0019b108(auStack_28,0);
  *(void **)this = local_18;
  uVar2 = FUN_0019b126(local_18);
  *param_1 = uVar2;
  FUN_0019b008(auStack_28);
  FUN_0019afca(auStack_20);
  return this;
}
