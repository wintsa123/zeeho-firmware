// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>,true>
// 地址：0x99fe0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::
tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>,true>
          (tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this)

{
  tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>,true>(this);
  return;
}
