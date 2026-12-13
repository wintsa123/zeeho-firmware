// 功能：wstring：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x28db88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_first_not_of(wchar_t, unsigned int) const */

uint __thiscall std::__cxx11::wstring::find_first_not_of(wstring *this,wchar_t param_1,uint param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;

  if (param_2 < *(uint *)(this + 4)) {
    wVar1 = *(wchar_t *)(*(int *)this + param_2 * 4);
    pwVar2 = (wchar_t *)(*(int *)this + param_2 * 4);
    while( true ) {
      if (param_1 != wVar1) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == *(uint *)(this + 4)) break;
      pwVar2 = pwVar2 + 1;
      wVar1 = *pwVar2;
    }
  }
  return 0xffffffff;
}
