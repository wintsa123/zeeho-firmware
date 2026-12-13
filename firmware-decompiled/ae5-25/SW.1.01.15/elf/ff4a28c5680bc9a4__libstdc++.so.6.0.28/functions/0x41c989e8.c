// 功能：通过过程链接表转发对 std::bad_exception::what 的调用。
// 名称：what
// 地址：0x41c989e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::bad_exception::what(void)

{
  what();
  return;
}
