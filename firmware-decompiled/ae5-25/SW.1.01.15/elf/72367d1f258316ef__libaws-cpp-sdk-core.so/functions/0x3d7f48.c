// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3d7f48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,
   std::allocator<Aws::Client::AWSAuthV4Signer>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::Client::AWSAuthV4Signer>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5,type *param_6,
          type *param_7,type *param_8)

{
  AWSAuthV4Signer *pAVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  AWSSigningAlgorithm *pAVar7;
  allocator aaStack_24 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f4f8;
  allocator<Aws::Client::AWSAuthV4Signer>::allocator(aaStack_24);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_24);
  allocator<Aws::Client::AWSAuthV4Signer>::~allocator
            ((allocator<Aws::Client::AWSAuthV4Signer> *)aaStack_24);
  pAVar1 = (AWSAuthV4Signer *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_3);
  ppcVar3 = forward<char_const*>(param_4);
  psVar4 = forward<std::__cxx11::string_const&>(param_5);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_6);
  pbVar6 = forward<bool&>(param_7);
  pAVar7 = forward<Aws::Auth::AWSSigningAlgorithm>(param_8);
  allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>>::
  construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (param_2,pAVar1,psVar2,ppcVar3,psVar4,pPVar5,pbVar6,pAVar7);
  return this;
}
