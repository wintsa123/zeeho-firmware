// 功能：通过过程链接表转发对 std::char_traits::eof 的调用。
// 名称：eof
// 地址：0x2fb464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::char_traits<char>::eof(void)

{
  eof();
  return;
}
