// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2fea90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner, std::allocator<Aws::S3::S3ExpressSigner>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::S3::S3ExpressSigner>,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5,type *param_6,
          type *param_7,type *param_8,type *param_9)

{
  S3ExpressSigner *pSVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  char **ppcVar4;
  string *psVar5;
  PayloadSigningPolicy *pPVar6;
  bool *pbVar7;
  AWSSigningAlgorithm *pAVar8;
  allocator aaStack_24 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00345980;
  allocator<Aws::S3::S3ExpressSigner>::allocator(aaStack_24);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_24);
  allocator<Aws::S3::S3ExpressSigner>::~allocator((allocator<Aws::S3::S3ExpressSigner> *)aaStack_24)
  ;
  pSVar1 = (S3ExpressSigner *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>(param_3);
  psVar3 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_4);
  ppcVar4 = forward<char_const*>(param_5);
  psVar5 = forward<std::__cxx11::string_const&>(param_6);
  pPVar6 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_7);
  pbVar7 = forward<bool&>(param_8);
  pAVar8 = forward<Aws::Auth::AWSSigningAlgorithm>(param_9);
  allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>>::
  construct<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (param_2,pSVar1,psVar2,psVar3,ppcVar4,psVar5,pPVar6,pbVar7,pAVar8);
  return this;
}
