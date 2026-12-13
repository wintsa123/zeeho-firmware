// 功能：通过过程链接表转发对 std::__basic_file::xsgetn 的调用。
// 名称：xsgetn
// 地址：0x41c97f68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::__basic_file<char>::xsgetn(__basic_file<char> *this,char *param_1,int param_2)

{
  xsgetn(this,param_1,param_2);
  return;
}
