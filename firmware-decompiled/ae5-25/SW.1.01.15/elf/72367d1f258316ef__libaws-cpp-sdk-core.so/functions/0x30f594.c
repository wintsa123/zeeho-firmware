// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::AWSNullSigner>
// 地址：0x30f594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSNullSigner>>::
     construct<Aws::Client::AWSNullSigner>(allocator *param_1,AWSNullSigner *param_2)

{
  construct<Aws::Client::AWSNullSigner>(param_1,param_2);
  return;
}
