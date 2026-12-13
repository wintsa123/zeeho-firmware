// 功能：功能未能确认；可见对 __throw_length_error、_M_append 的调用。
// 名称：operator+=
// 地址：0x41d19628
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<wchar_t>) */

void __thiscall std::__cxx11::wstring::operator+=(wstring *this,wchar_t *param_2,uint param_3)

{
  if (0xfffffffU - *(int *)(this + 4) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_2,param_3);
  return;
}
