// 功能：实现 _M_construct_aux<char*>：处理相关业务逻辑；调用 std::__cxx11::string::_M_construct_aux<char*>、_M_construct<char*>，返回处理结果。
// 名称：_M_construct_aux<char*>
// 地址：0x17f562
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct_aux<char*>(char*, char*, std::__false_type) */

void std::__cxx11::string::_M_construct_aux<char*>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<char*>(param_1,param_2,param_3);
  return;
}
