// 功能：wstring：查找 first_of。
// 名称：find_first_of
// 地址：0x28da8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_first_of(wchar_t const*, unsigned int) const */

uint __thiscall std::__cxx11::wstring::find_first_of(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  size_t __n;
  wchar_t *pwVar2;
  uint uVar3;

  __n = wcslen(param_1);
  if (__n == 0) {
    return 0xffffffff;
  }
  uVar3 = *(uint *)(this + 4);
  if (param_2 < uVar3) {
    pwVar2 = (wchar_t *)(*(int *)this + param_2 * 4);
    do {
      pwVar1 = wmemchr(param_1,*pwVar2,__n);
      if (pwVar1 != (wchar_t *)0x0) {
        return param_2;
      }
      param_2 = param_2 + 1;
      pwVar2 = pwVar2 + 1;
    } while (param_2 != uVar3);
  }
  return 0xffffffff;
}
