// 功能：通过过程链接表转发对 __gnu_cxx::__aligned_buffer::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x2e9cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::_M_ptr
          (__aligned_buffer<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
           *this)

{
  _M_ptr(this);
  return;
}
