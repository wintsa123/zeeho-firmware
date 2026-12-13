// 功能：unique_ptr：交换对象内容。
// 名称：swap
// 地址：0xc3ec8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::swap(std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&) */

void __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::swap
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          unique_ptr *param_1)

{
  swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
            ((__uniq_ptr_impl *)this,(__uniq_ptr_impl *)param_1);
  return;
}
