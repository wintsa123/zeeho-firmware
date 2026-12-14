// 功能：实现 imbue：处理相关业务逻辑；调用 swap<std::locale>、std::locale::locale，返回处理结果。
// 名称：imbue
// 地址：0x245346
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::imbue(std::locale) */

void * std::__cxx11::regex_traits<char>::imbue(void *param_1,locale *param_2,locale *param_3)

{
  swap<std::locale>(param_2,param_3);
  std::locale::locale(param_1,param_3);
  return param_1;
}
