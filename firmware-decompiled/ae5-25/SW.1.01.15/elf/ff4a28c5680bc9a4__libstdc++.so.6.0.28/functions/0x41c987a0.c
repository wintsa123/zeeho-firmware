// 功能：通过过程链接表转发对 std::wstreambuf::operator= 的调用。
// 名称：operator=
// 地址：0x41c987a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wstreambuf::operator=(wstreambuf *this,wstreambuf *param_1)

{
  operator=(this,param_1);
  return;
}
