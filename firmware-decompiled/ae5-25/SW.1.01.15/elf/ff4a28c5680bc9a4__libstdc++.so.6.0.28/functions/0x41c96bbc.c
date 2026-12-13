// 功能：通过过程链接表转发对 std::streambuf::operator= 的调用。
// 名称：operator=
// 地址：0x41c96bbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::streambuf::operator=(streambuf *this,streambuf *param_1)

{
  operator=(this,param_1);
  return;
}
