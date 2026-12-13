// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x9e89a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<std::__cxx11::stringstream
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringstream*) const */

void __thiscall
std::default_delete<std::__cxx11::stringstream>::operator()
          (default_delete<std::__cxx11::stringstream> *this,stringstream *param_1)

{
  if (param_1 != (stringstream *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
