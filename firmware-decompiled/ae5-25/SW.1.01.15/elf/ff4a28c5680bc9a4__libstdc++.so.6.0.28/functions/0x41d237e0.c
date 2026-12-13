// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 0x10) + 0x38) 的值。
// 名称：what
// 地址：0x41d237e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::filesystem_error::what() const */

undefined4 __thiscall std::filesystem::__cxx11::filesystem_error::what(filesystem_error *this)

{
  return *(undefined4 *)(*(int *)(this + 0x10) + 0x38);
}
