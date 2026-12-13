// 功能：通过过程链接表转发对 std::ios_base::failure::failure 的调用。
// 名称：failure
// 地址：0x41c966bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ios_base::failure::failure(failure *this,string *param_1)

{
  failure(this,param_1);
  return;
}
