// 功能：通过过程链接表转发对 std::bitset::size 的调用。
// 名称：size
// 地址：0x16abcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::bitset<256u>::size(void)

{
  size();
  return;
}
