// 功能：功能未能确认。
// 名称：__safe_pbump
// 地址：0x41d08c00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::__safe_pbump(int) */

void __thiscall std::streambuf::__safe_pbump(streambuf *this,int param_1)

{
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + param_1;
  return;
}
