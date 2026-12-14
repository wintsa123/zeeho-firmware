// 功能：实现 _M_apply：处理相关业务逻辑；调用 lambda、operator，读写参数对象字段，返回处理结果。
// 名称：_M_apply
// 地址：0x24104e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false>::_M_apply(char,
   std::integral_constant<bool, false>) const */

bool std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_apply
               (int param_1,undefined1 param_2)

{
  _func__M_apply_char_integral_constant *p_Var1;
  int local_10;
  undefined1 local_c;

  local_10 = param_1;
  local_c = param_2;
  p_Var1 = ::const::{lambda()#1}::operator()((_lambda___1_ *)&local_10);
  return p_Var1 != (_func__M_apply_char_integral_constant *)(uint)*(byte *)(param_1 + 0x3c);
}
