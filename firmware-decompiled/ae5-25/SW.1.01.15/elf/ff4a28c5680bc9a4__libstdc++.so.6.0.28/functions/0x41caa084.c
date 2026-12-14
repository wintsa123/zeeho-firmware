// 功能：实现 imbue：处理相关业务逻辑；调用 std::ios_base::imbue、locale::locale、_M_call_callbacks，返回处理结果。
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
