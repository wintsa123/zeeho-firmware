// 功能：构造 S3ExpressSigner 对象。
// 名称：S3ExpressSigner
// 地址：0x1ca556
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::S3ExpressSigner(std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, std::__cxx11::string const&,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy, bool,
   Aws::Auth::AWSSigningAlgorithm) */

S3ExpressSigner * __thiscall
Aws::S3::S3ExpressSigner::S3ExpressSigner
          (S3ExpressSigner *this,shared_ptr *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  type *ptVar2;

  uVar1 = std::__cxx11::string::c_str();
  Aws::Client::AWSAuthV4Signer::AWSAuthV4Signer
            ((AWSAuthV4Signer *)this,param_3,uVar1,param_5,param_6,param_7,param_8);
  *(undefined ***)this = &PTR__S3ExpressSigner_00344838;
  ptVar2 = std::move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>&>(param_2);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr
            ((shared_ptr<Aws::S3::S3ExpressIdentityProvider> *)(this + 0x180),ptVar2);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x188));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *)(this + 400));
  std::mutex::mutex((mutex *)(this + 0x1a8));
  std::__cxx11::string::string((string *)(this + 0x1c0));
  std::__cxx11::string::string((string *)(this + 0x1d8));
  std::__cxx11::string::string((string *)(this + 0x1f0));
  return this;
}
