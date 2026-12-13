// 功能：返回表达式 param_2 - param_1 的值。
// 名称：__distance<char*>
// 地址：0x181e28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<char*>::difference_type std::__distance<char*>(char*, char*,
   std::random_access_iterator_tag) */

int std::__distance<char*>(int param_1,int param_2)

{
  return param_2 - param_1;
}
