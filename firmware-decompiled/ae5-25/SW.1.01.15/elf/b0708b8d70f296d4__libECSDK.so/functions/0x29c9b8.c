// 功能：功能未能确认；可见对 _M_mutate、wmemcpy 的调用。
// 名称：_M_replace_safe
// 地址：0x29c9b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_M_replace_safe(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::wstring::_M_replace_safe(wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  _M_mutate(this,param_1,param_2,param_4);
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(wchar_t *)(*(int *)this + param_1 * 4) = *param_3;
      return this;
    }
    wmemcpy((wchar_t *)(*(int *)this + param_1 * 4),param_3,param_4);
  }
  return this;
}
