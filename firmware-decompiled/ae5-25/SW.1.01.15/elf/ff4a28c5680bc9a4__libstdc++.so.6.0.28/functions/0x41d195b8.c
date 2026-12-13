// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41d195b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::append(wchar_t const*) */

void __thiscall std::__cxx11::wstring::append(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  if (0xfffffffU - *(int *)(this + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_1,sVar1);
  return;
}
