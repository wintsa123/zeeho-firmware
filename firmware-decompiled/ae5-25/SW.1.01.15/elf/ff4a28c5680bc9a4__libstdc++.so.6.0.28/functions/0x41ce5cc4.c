// 功能：返回表达式 this + 0xc 的值。
// 名称：rdbuf
// 地址：0x41ce5cc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::rdbuf() const */

fstream * __thiscall std::fstream::rdbuf(fstream *this)

{
  return this + 0xc;
}
