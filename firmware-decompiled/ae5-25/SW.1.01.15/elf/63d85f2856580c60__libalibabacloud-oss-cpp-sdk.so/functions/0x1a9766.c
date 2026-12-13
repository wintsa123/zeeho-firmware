// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::CryptoStreamBuf,std::allocator<AlibabaCloud::OSS::CryptoStreamBuf>,std::iostream&,std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&,std::vector<unsigned_char,std::allocator<unsigned_char>>const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,int>
// 地址：0x1a9766
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::CryptoStreamBuf,
   std::allocator<AlibabaCloud::OSS::CryptoStreamBuf>, std::iostream&,
   std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, int>(AlibabaCloud::OSS::CryptoStreamBuf*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::CryptoStreamBuf> >, std::iostream&,
   std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, int&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::CryptoStreamBuf,std::allocator<AlibabaCloud::OSS::CryptoStreamBuf>,std::iostream&,std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&,std::vector<unsigned_char,std::allocator<unsigned_char>>const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,int>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6,type *param_7,type *param_8)

{
  iostream *piVar1;
  shared_ptr *psVar2;
  vector *pvVar3;
  vector *pvVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  void *local_28;
  void *local_24;

  FUN_001a9aa6(auStack_30,param_3);
  FUN_001a9ad8(auStack_38,auStack_30);
  local_24 = (void *)FUN_001a9b28(auStack_38);
  FUN_001a9b44(auStack_2c,param_3);
  piVar1 = forward<std::iostream&>(param_4);
  psVar2 = forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(param_5);
  pvVar3 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_6);
  pvVar4 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_7);
  piVar5 = forward<int>(param_8);
  pvVar6 = operator_new(0xc0,local_24);
  FUN_001a9b90(pvVar6,auStack_2c,piVar1,psVar2,pvVar3,pvVar4,piVar5);
  local_28 = pvVar6;
  FUN_001a8d88(auStack_2c);
  FUN_001a9c38(auStack_38,0);
  *(void **)this = local_28;
  uVar7 = FUN_001a9c56(local_28);
  *param_1 = uVar7;
  FUN_001a9afe(auStack_38);
  FUN_001a9ac0(auStack_30);
  return this;
}
