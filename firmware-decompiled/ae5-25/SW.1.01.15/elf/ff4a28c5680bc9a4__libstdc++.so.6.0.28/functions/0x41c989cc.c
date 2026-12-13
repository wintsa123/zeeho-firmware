// 功能：通过过程链接表转发对 std::filesystem::path::has_filename 的调用。
// 名称：has_filename
// 地址：0x41c989cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::path::has_filename(path *this)

{
  has_filename(this);
  return;
}
