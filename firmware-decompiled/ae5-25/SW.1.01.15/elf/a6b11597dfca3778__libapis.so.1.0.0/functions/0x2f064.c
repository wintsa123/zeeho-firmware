// 功能：通过过程链接表转发对 std::istream::seekg 的调用。
// 名称：seekg
// 地址：0x2f064
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void std::istream::seekg(void)

{
  seekg();
  return;
}
