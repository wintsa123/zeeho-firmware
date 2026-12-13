// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x2f8740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::
     construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
               (allocator *param_1,ThreadTask **param_2,ThreadTask **param_3)

{
  construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
            (param_1,param_2,param_3);
  return;
}
