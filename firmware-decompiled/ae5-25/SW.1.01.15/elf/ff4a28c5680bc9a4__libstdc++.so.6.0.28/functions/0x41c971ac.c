// 功能：通过过程链接表转发对 std::filesystem::last_write_time 的调用。
// 名称：last_write_time
// 地址：0x41c971ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::last_write_time(void)

{
  last_write_time();
  return;
}
