// 功能：通过过程链接表转发对 testing::MatchResultListener::stream 的调用。
// 名称：stream
// 地址：0x9b8a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::MatchResultListener::stream(MatchResultListener *this)

{
  stream(this);
  return;
}
