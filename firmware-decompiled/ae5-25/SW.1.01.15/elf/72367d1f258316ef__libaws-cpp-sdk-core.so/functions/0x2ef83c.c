// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::function<void()>*>
// 地址：0x2ef83c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::function<void()>*>>::destroy<std::function<void()>*>
               (allocator *param_1,function **param_2)

{
  destroy<std::function<void()>*>(param_1,param_2);
  return;
}
