// 功能：通过过程链接表转发对 __gnu_cxx::__aligned_buffer::_M_addr 的调用。
// 名称：_M_addr
// 地址：0x30788c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::_M_addr
          (__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
           *this)

{
  _M_addr(this);
  return;
}
