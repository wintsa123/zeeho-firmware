// 功能：通过过程链接表转发对 std::filesystem::absolute 的调用。
// 名称：absolute
// 地址：0x41c98334
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::absolute(filesystem *this,path *param_1,error_code *param_2)

{
  absolute(this,param_1,param_2);
  return;
}
