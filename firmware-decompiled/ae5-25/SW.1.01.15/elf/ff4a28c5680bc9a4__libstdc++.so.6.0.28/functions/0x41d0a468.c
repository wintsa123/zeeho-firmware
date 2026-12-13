// 功能：功能未能确认；可见对 __throw_length_error、_M_append 的调用。
// 名称：operator+=
// 地址：0x41d0a468
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<char>) */

void __thiscall std::__cxx11::string::operator+=(string *this,char *param_2,uint param_3)

{
  if (0x3fffffffU - *(int *)(this + 4) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_2,param_3);
  return;
}
