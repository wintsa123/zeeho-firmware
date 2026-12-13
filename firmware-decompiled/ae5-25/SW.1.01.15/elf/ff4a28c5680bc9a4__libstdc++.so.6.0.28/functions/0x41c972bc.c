// 功能：通过过程链接表转发对 std::filesystem::__cxx11::directory_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x41c972bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::__cxx11::directory_iterator::operator++(directory_iterator *this)

{
  operator++(this);
  return;
}
