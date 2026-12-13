// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x41cce0b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::find_last_of(wchar_t const*, unsigned int) const */

uint __thiscall std::wstring::find_last_of(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  bool bVar5;

  __n = wcslen(param_1);
  iVar2 = *(int *)(*(int *)this + -0xc);
  if (iVar2 == 0 || __n == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = iVar2 - 1;
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    pwVar4 = (wchar_t *)(*(int *)this + uVar3 * 4);
    do {
      pwVar1 = wmemchr(param_1,*pwVar4,__n);
      if (pwVar1 != (wchar_t *)0x0) {
        return uVar3;
      }
      bVar5 = uVar3 != 0;
      uVar3 = uVar3 - 1;
      pwVar4 = pwVar4 + -1;
    } while (bVar5);
  }
  return uVar3;
}
