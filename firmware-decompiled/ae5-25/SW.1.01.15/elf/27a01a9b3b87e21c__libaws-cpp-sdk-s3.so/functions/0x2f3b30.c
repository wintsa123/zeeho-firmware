// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2f3b30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::S3::S3ExpressSigner,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::S3::S3ExpressSigner>,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::S3ExpressSigner>
   >, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

__shared_ptr<Aws::S3::S3ExpressSigner,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::S3::S3ExpressSigner,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (__shared_ptr<Aws::S3::S3ExpressSigner,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4,type *param_5,type *param_6,type *param_7,
          type *param_8,type *param_9)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  AWSSigningAlgorithm *pAVar7;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>(param_3);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_4);
  ppcVar3 = forward<char_const*>(param_5);
  psVar4 = forward<std::__cxx11::string_const&>(param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_7);
  pbVar6 = forward<bool&>(param_8);
  pAVar7 = forward<Aws::Auth::AWSSigningAlgorithm>(param_9);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1,psVar2,
             ppcVar3,psVar4,pPVar5,pbVar6,pAVar7);
  _M_enable_shared_from_this_with<Aws::S3::S3ExpressSigner,Aws::S3::S3ExpressSigner>
            ((S3ExpressSigner *)this);
  return this;
}
