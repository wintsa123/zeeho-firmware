// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x304e30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>
   >::construct<Aws::Auth::S3ExpressSignerProvider,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(std::allocator<Aws::Auth::S3ExpressSignerProvider>&, Aws::Auth::S3ExpressSignerProvider*,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
     construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
               (allocator *param_1,S3ExpressSignerProvider *param_2,shared_ptr *param_3,
               shared_ptr *param_4,char *param_5,string *param_6,PayloadSigningPolicy *param_7,
               bool *param_8)

{
  char cVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;

  psVar2 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>((type *)param_3);
  psVar3 = forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>((type *)param_4);
  cVar1 = ::const((_func_forward_type_ptr_conflict43 **)param_5);
  psVar4 = forward<std::__cxx11::string>((type *)param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_7);
  pbVar6 = forward<bool>((type *)param_8);
  __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::
  construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            ((new_allocator<Aws::Auth::S3ExpressSignerProvider> *)param_1,param_2,psVar2,psVar3,
             (char *)(int)cVar1,psVar4,pPVar5,pbVar6);
  return;
}
