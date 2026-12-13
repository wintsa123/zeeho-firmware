// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x2f5bdc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::S3ExpressSignerProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Auth::S3ExpressSignerProvider>,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::S3ExpressSignerProvider> >,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

__shared_ptr<Aws::Auth::S3ExpressSignerProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::S3ExpressSignerProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (__shared_ptr<Aws::Auth::S3ExpressSignerProvider,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4,_func_forward_type_ptr_conflict43 **param_5
          ,type *param_6,type *param_7,type *param_8)

{
  char cVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;

  *(undefined4 *)this = 0;
  psVar2 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(param_3);
  psVar3 = forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>(param_4);
  cVar1 = ::const(param_5);
  psVar4 = forward<std::__cxx11::string>(param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_7);
  pbVar6 = forward<bool>(param_8);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar2,psVar3,
             (int)cVar1,psVar4,pPVar5,pbVar6);
  _M_enable_shared_from_this_with<Aws::Auth::S3ExpressSignerProvider,Aws::Auth::S3ExpressSignerProvider>
            ((S3ExpressSignerProvider *)this);
  return this;
}
