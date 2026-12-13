// 功能：通过过程链接表转发对 std::streambuf::xsgetn 的调用。
// 名称：xsgetn
// 地址：0x41c95adc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::streambuf::xsgetn(streambuf *this,char *param_1,int param_2)

{
  xsgetn(this,param_1,param_2);
  return;
}
