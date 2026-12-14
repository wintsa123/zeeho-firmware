// 功能：实现 _S_to_string_view：处理相关业务逻辑；调用 std::__cxx11::wstring::_S_to_string_view，读写参数对象字段，返回处理结果。
// 名称：_S_to_string_view
// 地址：0x41d3ae28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_S_to_string_view(std::basic_string_view<wchar_t,
   std::char_traits<wchar_t> >) */

undefined8
std::__cxx11::wstring::_S_to_string_view(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return CONCAT44(param_3,param_1);
}
