// 功能：返回表达式 this + 4 的值。
// 名称：rdbuf
// 地址：0x41cc816c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::rdbuf() const */

ostringstream * __thiscall std::ostringstream::rdbuf(ostringstream *this)

{
  return this + 4;
}
