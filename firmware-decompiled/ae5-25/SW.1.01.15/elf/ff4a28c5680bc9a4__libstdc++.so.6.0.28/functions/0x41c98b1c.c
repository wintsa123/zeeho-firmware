// 功能：通过过程链接表转发对 std::filesystem::current_path 的调用。
// 名称：current_path
// 地址：0x41c98b1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::current_path(filesystem *this,error_code *param_1)

{
  current_path(this,param_1);
  return;
}
