// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
// 地址：0x310e00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

unordered_map *
Aws::
New<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
          (char *param_1)

{
  unordered_map *puVar1;

  puVar1 = New<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
                     (param_1);
  return puVar1;
}
