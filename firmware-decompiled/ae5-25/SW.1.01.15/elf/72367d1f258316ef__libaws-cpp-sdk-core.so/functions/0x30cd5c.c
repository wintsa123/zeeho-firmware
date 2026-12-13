// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::AWSNullSigner>
// 地址：0x30cd5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>>::
     destroy<Aws::Client::AWSNullSigner>(allocator *param_1,AWSNullSigner *param_2)

{
  destroy<Aws::Client::AWSNullSigner>(param_1,param_2);
  return;
}
