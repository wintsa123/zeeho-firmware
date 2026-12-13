// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rfind
// 地址：0x41d198f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(wchar_t, unsigned int) const */

uint __thiscall std::__cxx11::wstring::rfind(wstring *this,wchar_t param_1,uint param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  bool bVar3;

  if (*(int *)(this + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = *(int *)(this + 4) - 1;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  pwVar2 = (wchar_t *)(*(int *)this + uVar1 * 4);
  do {
    if (*pwVar2 == param_1) {
      return uVar1;
    }
    bVar3 = uVar1 != 0;
    uVar1 = uVar1 - 1;
    pwVar2 = pwVar2 + -1;
  } while (bVar3);
  return 0xffffffff;
}
