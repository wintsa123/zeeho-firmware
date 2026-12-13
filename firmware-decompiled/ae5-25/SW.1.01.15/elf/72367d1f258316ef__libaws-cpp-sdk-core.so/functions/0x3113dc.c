// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Auth::Credentials>
// 地址：0x3113dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>>::
     destroy<Aws::Crt::Auth::Credentials>(allocator *param_1,Credentials *param_2)

{
  destroy<Aws::Crt::Auth::Credentials>(param_1,param_2);
  return;
}
