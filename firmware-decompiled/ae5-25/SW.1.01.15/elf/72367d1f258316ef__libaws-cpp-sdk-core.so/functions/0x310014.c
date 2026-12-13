// 功能：通过过程链接表转发对 std::unordered_map::operator[] 的调用。
// 名称：operator[]
// 地址：0x310014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
::operator[](unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
             *this,void **param_1)

{
  operator[](this,param_1);
  return;
}
