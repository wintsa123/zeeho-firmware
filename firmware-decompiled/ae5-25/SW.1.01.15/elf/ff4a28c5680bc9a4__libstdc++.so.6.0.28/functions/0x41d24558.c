// 功能：返回表达式 *(int *)(this + 0x10) + 0x1c 的值。
// 名称：path2
// 地址：0x41d24558
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::filesystem_error::path2() const */

int __thiscall std::filesystem::__cxx11::filesystem_error::path2(filesystem_error *this)

{
  return *(int *)(this + 0x10) + 0x1c;
}
