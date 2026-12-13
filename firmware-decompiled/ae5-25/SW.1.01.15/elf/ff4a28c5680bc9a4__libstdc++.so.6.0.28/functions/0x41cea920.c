// 功能：返回表达式 *(int *)(this + 0x14) == 0 的值。
// 名称：good
// 地址：0x41cea920
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::good() const */

bool __thiscall std::ios::good(ios *this)

{
  return *(int *)(this + 0x14) == 0;
}
