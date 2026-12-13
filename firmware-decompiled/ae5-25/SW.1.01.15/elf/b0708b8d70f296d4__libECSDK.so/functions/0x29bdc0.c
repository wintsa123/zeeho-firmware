// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rfind
// 地址：0x29bdc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::rfind(wchar_t, unsigned int) const */

uint __thiscall std::wstring::rfind(wstring *this,wchar_t param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;

  iVar1 = *(int *)(*(int *)this + -0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = iVar1 - 1;
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  pwVar3 = (wchar_t *)(*(int *)this + uVar2 * 4);
  while ((uVar2 != 0xffffffff && (*pwVar3 != param_1))) {
    uVar2 = uVar2 - 1;
    pwVar3 = pwVar3 + -1;
  }
  return uVar2;
}
