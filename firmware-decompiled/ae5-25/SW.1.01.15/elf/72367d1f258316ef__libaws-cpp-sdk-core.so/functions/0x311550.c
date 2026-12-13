// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::AWSAuthV4Signer>
// 地址：0x311550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>>::
     destroy<Aws::Client::AWSAuthV4Signer>(allocator *param_1,AWSAuthV4Signer *param_2)

{
  destroy<Aws::Client::AWSAuthV4Signer>(param_1,param_2);
  return;
}
