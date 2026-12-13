// 功能：功能未能确认；可见对 __throw_out_of_range_fmt 的调用。
// 名称：_M_check
// 地址：0x41d18440
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_check(unsigned int, char const*) const */

void std::__cxx11::wstring::_M_check(uint param_1,char *param_2)

{
  if (*(char **)(param_1 + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt("%s: __pos (which is %zu) > this->size() (which is %zu)");
  }
  return;
}
