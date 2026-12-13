// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<std::__cxx11::string>,void>
// 地址：0x9e9d2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::unique_ptr<std::default_delete<std::__cxx11::string >, void>() */

unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> * __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
unique_ptr<std::default_delete<std::__cxx11::string>,void>
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  *(undefined4 *)this = 0;
  __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)this
            );
  return this;
}
