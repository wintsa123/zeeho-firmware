// 功能：通过过程链接表转发对 std::__allocated_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2e8210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>,(__gnu_cxx::_Lock_policy)2>>>
::operator=(__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>,(__gnu_cxx::_Lock_policy)2>>>
            *this,_func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
