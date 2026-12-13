// 功能：通过过程链接表转发对 std::ostreambuf_iterator::ostreambuf_iterator 的调用。
// 名称：ostreambuf_iterator
// 地址：0x16c754
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
          (ostreambuf_iterator<char,std::char_traits<char>> *this,streambuf *param_1)

{
  ostreambuf_iterator(this,param_1);
  return;
}
