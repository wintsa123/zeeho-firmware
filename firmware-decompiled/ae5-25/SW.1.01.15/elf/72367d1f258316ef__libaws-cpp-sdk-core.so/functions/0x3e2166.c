// 功能：__aligned_buffer：取得内部存储地址。
// 名称：_M_addr
// 地址：0x3e2166
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >::_M_addr() const */

__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>> *
__thiscall
__gnu_cxx::
__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::_M_addr
          (__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
           *this)

{
  return this;
}
