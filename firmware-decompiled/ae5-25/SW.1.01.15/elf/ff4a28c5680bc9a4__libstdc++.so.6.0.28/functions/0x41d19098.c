// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、_M_replace 的调用。
// 名称：replace
// 地址：0x41d19098
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::replace(unsigned int, unsigned int, std::__cxx11::wstring const&) */

void __thiscall
std::__cxx11::wstring::replace(wstring *this,uint param_1,uint param_2,wstring *param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 4);
  if (uVar1 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,uVar1);
  }
  if (uVar1 - param_1 <= param_2) {
    param_2 = uVar1 - param_1;
  }
  _M_replace(this,param_1,param_2,*(wchar_t **)param_3,*(uint *)(param_3 + 4));
  return;
}
