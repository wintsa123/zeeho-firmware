// 功能：实现 _M_construct_aux_2：处理相关业务逻辑；调用 std::__cxx11::string::_M_construct_aux_2、_M_construct，返回处理结果。
// 名称：_M_construct_aux_2
// 地址：0x41d092f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_construct_aux_2(unsigned int, char) */

void std::__cxx11::string::_M_construct_aux_2(uint param_1,char param_2)

{
  char in_r2;

  _M_construct((string *)param_1,(int)param_2,in_r2);
  return;
}
