// 功能：实现 _M_construct_aux<char_const*>：处理相关业务逻辑；调用 std::__cxx11::string::_M_construct_aux<char const*>、std::__cxx11::string::_M_construct_aux<char_const*>、_M_construct<char_const*>。
// 名称：_M_construct_aux<char_const*>
// 地址：0x1c7fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct_aux<char const*>(char const*, char const*,
   std::__false_type) */

void std::__cxx11::string::_M_construct_aux<char_const*>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<char_const*>(param_1,param_2,param_3);
  return;
}
