// 功能：实现 _M_replace_safe：处理相关业务逻辑；调用 std::wstring::_M_replace_safe、_M_mutate、wmemcpy，根据条件分支处理，返回处理结果。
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
