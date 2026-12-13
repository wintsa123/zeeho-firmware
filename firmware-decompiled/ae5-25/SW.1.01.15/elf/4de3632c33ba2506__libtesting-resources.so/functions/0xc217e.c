// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xc217e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::~unique_ptr() */

unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>> * __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
~unique_ptr(unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
            *this)

{
  string **ppsVar1;
  default_delete<std::__cxx11::string_const> *this_00;
  type *ptVar2;

  ppsVar1 = (string **)
            __uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
            ::_M_ptr((__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                      *)this);
  if (*ppsVar1 != (string *)0x0) {
    this_00 = (default_delete<std::__cxx11::string_const> *)get_deleter(this);
    ptVar2 = move<std::__cxx11::string_const*&>(ppsVar1);
    default_delete<std::__cxx11::string_const>::operator()(this_00,*(string **)ptVar2);
  }
  *ppsVar1 = (string *)0x0;
  return this;
}
