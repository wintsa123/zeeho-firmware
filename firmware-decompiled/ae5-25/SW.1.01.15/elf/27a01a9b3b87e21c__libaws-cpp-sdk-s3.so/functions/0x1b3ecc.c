// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x1b3ecc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (Aws *this,char *param_1,shared_ptr *param_2,shared_ptr *param_3,char *param_4,
          string *param_5,PayloadSigningPolicy *param_6,bool *param_7)

{
  MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
