// 功能：通过过程链接表转发对 std::filesystem::space 的调用。
// 名称：space
// 地址：0x41c9622c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::space(filesystem *this,path *param_1,error_code *param_2)

{
  space(this,param_1,param_2);
  return;
}
