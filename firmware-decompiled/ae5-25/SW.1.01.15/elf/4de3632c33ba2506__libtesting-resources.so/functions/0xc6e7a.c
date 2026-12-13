// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xc6e7a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<std::__cxx11::string const>::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const*) const */

void __thiscall
std::default_delete<std::__cxx11::string_const>::operator()
          (default_delete<std::__cxx11::string_const> *this,string *param_1)

{
  if (param_1 != (string *)0x0) {
    std::__cxx11::string::~string(param_1);
    operator_delete(param_1);
  }
  return;
}
