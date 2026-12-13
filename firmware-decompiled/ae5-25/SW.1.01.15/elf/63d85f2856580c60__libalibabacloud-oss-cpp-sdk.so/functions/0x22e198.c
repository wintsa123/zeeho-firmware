// 功能：返回表达式 param_2 & param_1 的值。
// 名称：operator&
// 地址：0x22e198
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::regex_constants::TEMPNAMEPLACEHOLDERVALUE(std::regex_constants::syntax_option_type,
   std::regex_constants::syntax_option_type) */

uint std::regex_constants::operator&(uint param_1,uint param_2)

{
  return param_2 & param_1;
}
