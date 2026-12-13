// 功能：析构 DefaultAuthSignerProvider 对象。
// 名称：~DefaultAuthSignerProvider
// 地址：0x3c998c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::~DefaultAuthSignerProvider() */

DefaultAuthSignerProvider * __thiscall
Aws::Auth::DefaultAuthSignerProvider::~DefaultAuthSignerProvider(DefaultAuthSignerProvider *this)

{
  *(undefined ***)this = &PTR_GetSigner_0065eb70;
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x10));
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::~vector((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             *)(this + 4));
  AWSAuthSignerProvider::~AWSAuthSignerProvider((AWSAuthSignerProvider *)this);
  return this;
}
