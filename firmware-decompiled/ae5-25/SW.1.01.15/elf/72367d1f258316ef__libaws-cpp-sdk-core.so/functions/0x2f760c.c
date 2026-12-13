// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
// 地址：0x2f760c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
     ::destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
               (pair *param_1)

{
  destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>(param_1);
  return;
}
