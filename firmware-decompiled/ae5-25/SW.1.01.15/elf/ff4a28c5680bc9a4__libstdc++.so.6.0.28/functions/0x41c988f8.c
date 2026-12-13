// 功能：通过过程链接表转发对 std::ios::init 的调用。
// 名称：init
// 地址：0x41c988f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ios::init(ios *this,streambuf *param_1)

{
  init(this,param_1);
  return;
}
