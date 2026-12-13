// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x306fe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
     construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            (param_1,param_2,param_3);
  return;
}
