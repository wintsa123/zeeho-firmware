// 功能：实现 MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsPro…：处理相关业务逻辑；调用 char_const、allocator、std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>、std::forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIden…
// 名称：MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x2c1d86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>
   Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool>(char const*,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (Aws *this,char *param_1,shared_ptr *param_2,shared_ptr *param_3,char *param_4,
          string *param_5,PayloadSigningPolicy *param_6,bool *param_7)

{
  char cVar1;
  shared_ptr *psVar2;
  char *pcVar3;
  string *psVar4;
  bool *pbVar5;
  allocator<Aws::Auth::S3ExpressSignerProvider> aaStack_24 [8];

  std::allocator<Aws::Auth::S3ExpressSignerProvider>::allocator(aaStack_24);
  psVar2 = std::forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>
                     ((type *)param_2);
  pcVar3 = std::forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>((type *)param_3)
  ;
  cVar1 = ::const((_func_forward_type_ptr_conflict43 **)param_4);
  psVar4 = std::forward<std::__cxx11::string>((type *)param_5);
  pbVar5 = (bool *)std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>
                             ((type *)param_6);
  std::forward<bool>((type *)param_7);
  std::
  allocate_shared<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            ((allocator *)this,aaStack_24,psVar2,pcVar3,(string *)(int)cVar1,psVar4,pbVar5);
  std::allocator<Aws::Auth::S3ExpressSignerProvider>::~allocator(aaStack_24);
  return this;
}
