// 功能：通过过程链接表转发对 std::allocator_traits::allocate 的调用。
// 名称：allocate
// 地址：0x3064d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     allocate(allocator *param_1,uint param_2)

{
  allocate(param_1,param_2);
  return;
}
