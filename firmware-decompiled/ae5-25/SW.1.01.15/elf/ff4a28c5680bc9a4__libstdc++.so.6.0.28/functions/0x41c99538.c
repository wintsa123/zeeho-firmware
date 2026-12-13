// 功能：通过过程链接表转发对 std::string::assign 的调用。
// 名称：assign
// 地址：0x41c99538
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::assign(string *this,char *param_1,uint param_2)

{
  assign(this,param_1,param_2);
  return;
}
