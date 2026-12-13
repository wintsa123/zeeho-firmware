// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Array<unsigned_char>>
// 地址：0x2edecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     destroy<Aws::Utils::Array<unsigned_char>>(allocator *param_1,Array *param_2)

{
  destroy<Aws::Utils::Array<unsigned_char>>(param_1,param_2);
  return;
}
