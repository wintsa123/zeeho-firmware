// 功能：通过过程链接表转发对 std::filebuf::open 的调用。
// 名称：open
// 地址：0x13748
// 组件：as_server
// 反编译器：Ghidra 12.2

void std::filebuf::open(void)

{
  open();
  return;
}
