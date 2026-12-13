// 功能：返回表达式 *(uint *)(this + 8) >> 0x1f 的值。
// 名称：_M_is_leaked
// 地址：0x41ccc178
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_is_leaked() const */

uint __thiscall std::string::_Rep::_M_is_leaked(_Rep *this)

{
  return *(uint *)(this + 8) >> 0x1f;
}
