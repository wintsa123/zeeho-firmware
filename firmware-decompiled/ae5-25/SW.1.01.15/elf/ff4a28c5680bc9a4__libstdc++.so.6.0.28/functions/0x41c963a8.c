// 功能：通过过程链接表转发对 std::string::_M_leak_hard 的调用。
// 名称：_M_leak_hard
// 地址：0x41c963a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::_M_leak_hard(string *this)

{
  _M_leak_hard(this);
  return;
}
