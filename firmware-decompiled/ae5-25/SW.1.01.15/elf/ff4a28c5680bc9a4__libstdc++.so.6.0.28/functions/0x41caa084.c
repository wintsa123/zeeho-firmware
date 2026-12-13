// 功能：功能未能确认；可见对 locale::locale、_M_call_callbacks 的调用。
// 名称：imbue
// 地址：0x41caa084
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::imbue(std::locale const&) */

locale * std::ios_base::imbue(locale *param_1)

{
  int in_r1;
  locale *in_r2;

  locale::locale(param_1,(locale *)(in_r1 + 0x6c));
  locale::operator=((locale *)(in_r1 + 0x6c),in_r2);
  _M_call_callbacks();
  return param_1;
}
