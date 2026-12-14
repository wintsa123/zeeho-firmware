// 功能：分配并构造 Bearer 认证签名器，把令牌提供器 shared_ptr 转发给构造函数。
// 名称：MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3afdf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthBearerSigner>
   Aws::MakeShared<Aws::Client::AWSAuthBearerSigner,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&>(char const*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  allocator<Aws::Client::AWSAuthBearerSigner> aaStack_c [4];

  std::allocator<Aws::Client::AWSAuthBearerSigner>::allocator(aaStack_c);
  std::forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>((type *)param_2);
  std::
  allocate_shared<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((allocator *)this,(shared_ptr *)aaStack_c);
  std::allocator<Aws::Client::AWSAuthBearerSigner>::~allocator(aaStack_c);
  return this;
}
