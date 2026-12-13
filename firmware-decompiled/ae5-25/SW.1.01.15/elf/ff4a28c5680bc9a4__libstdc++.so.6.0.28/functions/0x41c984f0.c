// 功能：通过过程链接表转发对 std::filesystem::current_path 的调用。
// 名称：current_path
// 地址：0x41c984f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::current_path(path *param_1,error_code *param_2)

{
  current_path(param_1,param_2);
  return;
}
