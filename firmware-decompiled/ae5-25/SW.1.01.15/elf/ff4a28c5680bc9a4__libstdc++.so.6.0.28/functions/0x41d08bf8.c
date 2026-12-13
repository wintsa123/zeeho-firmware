// 功能：功能未能确认。
// 名称：__safe_gbump
// 地址：0x41d08bf8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::__safe_gbump(int) */

void __thiscall std::streambuf::__safe_gbump(streambuf *this,int param_1)

{
  *(int *)(this + 8) = *(int *)(this + 8) + param_1;
  return;
}
