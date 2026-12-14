// 功能：实现 _M_construct_aux_2：处理相关业务逻辑；调用 std::__cxx11::wstring::_M_construct_aux_2、_M_construct，返回处理结果。
// 名称：_M_construct_aux_2
// 地址：0x41d18434
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_construct_aux_2(unsigned int, wchar_t) */

void std::__cxx11::wstring::_M_construct_aux_2(uint param_1,wchar_t param_2)

{
  wchar_t in_r2;

  _M_construct((wstring *)param_1,param_2,in_r2);
  return;
}
