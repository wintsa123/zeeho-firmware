// 功能：返回表达式 (*(uint *)(this + 0x14) & 5) != 0 的值。
// 名称：fail
// 地址：0x41ceaf30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::fail() const */

bool __thiscall std::wios::fail(wios *this)

{
  return (*(uint *)(this + 0x14) & 5) != 0;
}
