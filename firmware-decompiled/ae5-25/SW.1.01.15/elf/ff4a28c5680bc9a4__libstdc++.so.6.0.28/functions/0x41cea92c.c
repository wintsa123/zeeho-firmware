// 功能：返回表达式 (*(uint *)(this + 0x14) & 3) >> 1 的值。
// 名称：eof
// 地址：0x41cea92c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::eof() const */

uint __thiscall std::ios::eof(ios *this)

{
  return (*(uint *)(this + 0x14) & 3) >> 1;
}
