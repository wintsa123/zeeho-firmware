// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
// 地址：0x2f8014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
     ::destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
               (allocator *param_1,pair *param_2)

{
  destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>(param_1,param_2)
  ;
  return;
}
