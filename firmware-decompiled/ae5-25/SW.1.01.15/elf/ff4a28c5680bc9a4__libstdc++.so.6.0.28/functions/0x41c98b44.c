// 功能：通过过程链接表转发对 std::filesystem::path::~path 的调用。
// 名称：~path
// 地址：0x41c98b44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::path::~path(path *this)

{
  ~path(this);
  return;
}
