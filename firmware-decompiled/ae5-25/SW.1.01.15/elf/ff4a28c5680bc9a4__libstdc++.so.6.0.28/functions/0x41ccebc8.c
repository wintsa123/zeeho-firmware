// 功能：功能未能确认；可见对 _M_mutate、wmemcpy 的调用。
// 名称：_M_replace_safe
// 地址：0x41ccebc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_replace_safe(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::wstring::_M_replace_safe(wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  wchar_t extraout_r2;
  wchar_t wVar1;

  _M_mutate(this,param_1,param_2,param_4);
  if (param_4 != 0) {
    wVar1 = extraout_r2;
    if (param_4 == 1) {
      wVar1 = *param_3;
    }
    if (param_4 == 1) {
      *(wchar_t *)(*(int *)this + param_1 * 4) = wVar1;
    }
    else {
      wmemcpy((wchar_t *)(*(int *)this + param_1 * 4),param_3,param_4);
    }
  }
  return this;
}
