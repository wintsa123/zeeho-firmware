// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x28dafc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_last_of(wchar_t const*, unsigned int) const */

uint __thiscall std::__cxx11::wstring::find_last_of(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  size_t __n;
  uint uVar2;
  wchar_t *pwVar3;

  __n = wcslen(param_1);
  if (*(int *)(this + 4) != 0 && __n != 0) {
    uVar2 = *(int *)(this + 4) - 1;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    pwVar3 = (wchar_t *)(*(int *)this + uVar2 * 4);
    while( true ) {
      pwVar1 = wmemchr(param_1,*pwVar3,__n);
      if (pwVar1 != (wchar_t *)0x0) {
        return uVar2;
      }
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pwVar3 = pwVar3 + -1;
    }
  }
  return 0xffffffff;
}
