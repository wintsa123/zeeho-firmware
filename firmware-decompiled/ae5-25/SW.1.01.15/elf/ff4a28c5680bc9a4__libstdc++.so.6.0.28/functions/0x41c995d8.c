// 功能：通过过程链接表转发对 std::string::_M_mutate 的调用。
// 名称：_M_mutate
// 地址：0x41c995d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::_M_mutate(string *this,uint param_1,uint param_2,uint param_3)

{
  _M_mutate(this,param_1,param_2,param_3);
  return;
}
