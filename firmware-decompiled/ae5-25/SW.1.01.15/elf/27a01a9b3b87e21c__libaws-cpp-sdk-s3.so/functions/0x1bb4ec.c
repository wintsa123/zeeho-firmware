// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x1bb4ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (Aws *this,char *param_1,shared_ptr *param_2,shared_ptr *param_3,char **param_4,
          string *param_5,PayloadSigningPolicy *param_6,bool *param_7,AWSSigningAlgorithm *param_8)

{
  MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
