// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x1c70e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
     construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
               (allocator *param_1,S3ExpressSignerProvider *param_2,shared_ptr *param_3,
               shared_ptr *param_4,char *param_5,string *param_6,PayloadSigningPolicy *param_7,
               bool *param_8)

{
  construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
