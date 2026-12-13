// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0xc6e4a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
get_deleter(unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
          ::_M_deleter((__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                        *)this);
  return uVar1;
}
