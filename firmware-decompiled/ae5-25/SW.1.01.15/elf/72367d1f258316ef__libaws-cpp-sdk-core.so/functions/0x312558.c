// 功能：通过过程链接表转发对 std::__allocated_ptr::__allocated_ptr 的调用。
// 名称：__allocated_ptr
// 地址：0x312558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,StlAllocator *param_1,_Sp_counted_ptr_inplace *param_2)

{
  __allocated_ptr(this,param_1,param_2);
  return;
}
