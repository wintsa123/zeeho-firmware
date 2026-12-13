// 功能：通过过程链接表转发对 std::length_error::length_error 的调用。
// 名称：length_error
// 地址：0x41c95e88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  length_error(this,param_1);
  return;
}
