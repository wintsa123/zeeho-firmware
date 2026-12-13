// 功能：功能未能确认；可见对 __throw_length_error 的调用。
// 名称：_M_check_length
// 地址：0x41d1845c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_check_length(unsigned int, unsigned int, char const*) const */

void __thiscall
std::__cxx11::wstring::_M_check_length(wstring *this,uint param_1,uint param_2,char *param_3)

{
  if ((param_1 + 0xfffffff) - *(int *)(this + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error(param_3);
  }
  return;
}
