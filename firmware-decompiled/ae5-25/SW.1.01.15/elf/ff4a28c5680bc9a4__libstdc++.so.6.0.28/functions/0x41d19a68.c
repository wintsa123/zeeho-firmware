// 功能：wstring：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x41d19a68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_first_not_of(wchar_t, unsigned int) const */

uint __thiscall std::__cxx11::wstring::find_first_not_of(wstring *this,wchar_t param_1,uint param_2)

{
  wchar_t *pwVar1;

  if (param_2 < *(uint *)(this + 4)) {
    pwVar1 = (wchar_t *)(*(int *)this + param_2 * 4);
    do {
      if (*pwVar1 != param_1) {
        return param_2;
      }
      param_2 = param_2 + 1;
      pwVar1 = pwVar1 + 1;
    } while (param_2 != *(uint *)(this + 4));
  }
  return 0xffffffff;
}
