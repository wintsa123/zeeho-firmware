// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x41d1a428
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  operator_delete(this,0x38);
  return this;
}
