// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Logging::DefaultLogSystem>
// 地址：0x2e8990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>>::
     destroy<Aws::Utils::Logging::DefaultLogSystem>(allocator *param_1,DefaultLogSystem *param_2)

{
  destroy<Aws::Utils::Logging::DefaultLogSystem>(param_1,param_2);
  return;
}
