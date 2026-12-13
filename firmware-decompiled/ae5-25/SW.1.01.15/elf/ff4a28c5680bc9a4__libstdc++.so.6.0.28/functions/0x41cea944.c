// 功能：返回表达式 *(uint *)(this + 0x14) & 1 的值。
// 名称：bad
// 地址：0x41cea944
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::bad() const */

uint __thiscall std::ios::bad(ios *this)

{
  return *(uint *)(this + 0x14) & 1;
}
