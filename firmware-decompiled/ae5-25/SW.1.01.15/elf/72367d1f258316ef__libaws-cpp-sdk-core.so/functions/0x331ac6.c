// 功能：直接返回常量 0xffffffff。
// 名称：eof
// 地址：0x331ac6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::eof() */

undefined4 std::char_traits<char>::eof(void)

{
  return 0xffffffff;
}
