// 功能：通过过程链接表转发对 std::filesystem::path::parent_path 的调用。
// 名称：parent_path
// 地址：0x41c9888c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::path::parent_path(void)

{
  parent_path();
  return;
}
