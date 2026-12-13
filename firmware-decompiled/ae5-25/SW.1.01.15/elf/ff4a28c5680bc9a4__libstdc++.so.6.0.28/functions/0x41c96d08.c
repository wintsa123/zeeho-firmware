// 功能：通过过程链接表转发对 std::filesystem::create_directories 的调用。
// 名称：create_directories
// 地址：0x41c96d08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::create_directories(path *param_1,error_code *param_2)

{
  create_directories(param_1,param_2);
  return;
}
