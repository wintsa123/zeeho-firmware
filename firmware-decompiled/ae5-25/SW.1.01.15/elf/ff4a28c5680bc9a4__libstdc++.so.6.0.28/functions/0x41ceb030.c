// 功能：wios：设置 rdbuf。
// 名称：set_rdbuf
// 地址：0x41ceb030
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::set_rdbuf(std::wstreambuf*) */

void __thiscall std::wios::set_rdbuf(wios *this,wstreambuf *param_1)

{
  *(wstreambuf **)(this + 0x7c) = param_1;
  return;
}
