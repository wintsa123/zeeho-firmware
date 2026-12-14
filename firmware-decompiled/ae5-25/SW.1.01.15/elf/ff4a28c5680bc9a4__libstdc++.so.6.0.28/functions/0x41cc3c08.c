// 功能：实现 do_toupper：处理相关业务逻辑；调用 __towupper_l，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_toupper
// 地址：0x41cc3c08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_toupper(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_toupper(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;

  if (param_1 < param_2) {
    pwVar2 = param_1;
    do {
      wVar1 = __towupper_l(*pwVar2,*(undefined4 *)(this + 8));
      pwVar3 = pwVar2 + 1;
      *pwVar2 = wVar1;
      pwVar2 = pwVar3;
    } while (pwVar3 != (wchar_t *)
                       (((int)param_2 + (-1 - (int)param_1) & 0xfffffffcU) + 4 + (int)param_1));
  }
  return param_2;
}
