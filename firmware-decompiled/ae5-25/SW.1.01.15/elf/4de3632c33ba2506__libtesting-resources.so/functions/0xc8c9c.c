// 功能：__uniq_ptr_impl：执行赋值操作。
// 名称：operator=
// 地址：0xc8c9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > >&&) */

__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator=
          (__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          __uniq_ptr_impl *param_1)

{
  tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::operator=
            ((tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *)this,
             (tuple *)param_1);
  return this;
}
