// 功能：用字符指针构造 std::reverse_iterator<char const*>，供反向遍历字符串或字符区间。
// 名称：__make_reverse_iterator<char_const*>
// 地址：0x3c75a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::reverse_iterator<char const*> std::__make_reverse_iterator<char const*>(char const*) */

char * std::__make_reverse_iterator<char_const*>(char *param_1)

{
  char *in_r1;

  reverse_iterator<char_const*>::reverse_iterator((reverse_iterator<char_const*> *)param_1,in_r1);
  return param_1;
}
