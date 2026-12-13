// 功能：析构 AWSAuthBearerSigner 对象。
// 名称：~AWSAuthBearerSigner
// 地址：0x3a5fcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::~AWSAuthBearerSigner() */

AWSAuthBearerSigner * __thiscall
Aws::Client::AWSAuthBearerSigner::~AWSAuthBearerSigner(AWSAuthBearerSigner *this)

{
  *(undefined ***)this = &PTR__AWSAuthBearerSigner_0065ebf0;
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *)(this + 0x10));
  AWSAuthSigner::~AWSAuthSigner((AWSAuthSigner *)this);
  return this;
}
