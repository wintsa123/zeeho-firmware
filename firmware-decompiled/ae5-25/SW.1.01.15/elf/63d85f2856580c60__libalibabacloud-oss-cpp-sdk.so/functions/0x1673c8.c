// 功能：通过过程链接表转发对 std::ostreambuf_iterator::failed 的调用。
// 名称：failed
// 地址：0x1673c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::ostreambuf_iterator<char,std::char_traits<char>>::failed
          (ostreambuf_iterator<char,std::char_traits<char>> *this)

{
  failed(this);
  return;
}
