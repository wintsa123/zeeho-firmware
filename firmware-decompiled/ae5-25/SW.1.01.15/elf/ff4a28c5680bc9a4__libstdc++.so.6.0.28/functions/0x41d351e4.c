// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x10) 的值。
// 名称：what
// 地址：0x41d351e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::filesystem_error::what() const */

undefined4 __thiscall std::filesystem::filesystem_error::what(filesystem_error *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x10);
}
