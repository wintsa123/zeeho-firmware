// 功能：功能未能确认。
// 名称：do_unshift
// 地址：0x41cb5cf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<wchar_t>::do_unshift(__mbstate_t&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<wchar_t>::do_unshift
          (__codecvt_utf8_utf16_base<wchar_t> *this,__mbstate_t *param_1,char *param_2,char *param_3
          ,char **param_4)

{
  *param_4 = param_2;
  return 3;
}
