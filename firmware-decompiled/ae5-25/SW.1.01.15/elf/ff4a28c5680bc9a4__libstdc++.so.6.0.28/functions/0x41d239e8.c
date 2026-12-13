// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d239e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,
   std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  if (*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0x44) != this + 0x4c) {
    operator_delete(*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 0x44));
  }
  if (*(_Impl **)(this + 0x40) != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x40),*(_Impl **)(this + 0x40));
  }
  if (*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0x28) != this + 0x30) {
    operator_delete(*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 0x28));
  }
  if (*(_Impl **)(this + 0x24) != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x24),*(_Impl **)(this + 0x24));
  }
  if (*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0xc) == this + 0x14) {
    return;
  }
  operator_delete(*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
                    **)(this + 0xc));
  return;
}
