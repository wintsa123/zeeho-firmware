// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x29be74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find_last_of(wchar_t const*, unsigned int, unsigned int) const */

uint __thiscall std::wstring::find_last_of(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;

  iVar2 = *(int *)(*(int *)this + -0xc);
  if (iVar2 != 0 && param_3 != 0) {
    uVar3 = iVar2 - 1;
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    pwVar4 = (wchar_t *)(*(int *)this + uVar3 * 4);
    while( true ) {
      pwVar1 = wmemchr(param_1,*pwVar4,param_3);
      if (pwVar1 != (wchar_t *)0x0) {
        return uVar3;
      }
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pwVar4 = pwVar4 + -1;
    }
  }
  return 0xffffffff;
}
