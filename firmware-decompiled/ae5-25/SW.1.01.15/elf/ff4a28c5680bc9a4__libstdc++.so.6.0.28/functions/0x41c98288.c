// 功能：通过过程链接表转发对 std::filebuf::seekoff 的调用。
// 名称：seekoff
// 地址：0x41c98288
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filebuf::seekoff(void)

{
  seekoff();
  return;
}
