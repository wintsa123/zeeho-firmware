// 功能：销毁并释放组件注册表 unordered_map：非空时析构后调用 Free 回收内存。
// 名称：Delete<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
// 地址：0x3b4a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<std::unordered_map<void*,
   Aws::Utils::ComponentRegistry::ComponentDescriptor, std::hash<void*>, std::equal_to<void*>,
   std::allocator<std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor> > >
   >::value, void>::type Aws::Delete<std::unordered_map<void*,
   Aws::Utils::ComponentRegistry::ComponentDescriptor, std::hash<void*>, std::equal_to<void*>,
   std::allocator<std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor> > >
   >(std::unordered_map<void*, Aws::Utils::ComponentRegistry::ComponentDescriptor, std::hash<void*>,
   std::equal_to<void*>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> > >*) */

void Aws::
     Delete<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
               (unordered_map *param_1)

{
  if (param_1 != (unordered_map *)0x0) {
    std::
    unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
    ::~unordered_map((unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
                      *)param_1);
    Free(param_1);
  }
  return;
}
