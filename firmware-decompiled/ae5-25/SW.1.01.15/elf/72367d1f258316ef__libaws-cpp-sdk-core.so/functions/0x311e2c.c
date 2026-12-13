// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>
// 地址：0x311e2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::
shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>
          (shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>(this,param_1);
  return;
}
