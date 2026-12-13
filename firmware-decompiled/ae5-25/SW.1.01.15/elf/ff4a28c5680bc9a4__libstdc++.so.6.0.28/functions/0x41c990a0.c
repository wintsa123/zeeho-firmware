// 功能：通过过程链接表转发对 std::filesystem::remove_all 的调用。
// 名称：remove_all
// 地址：0x41c990a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::remove_all(path *param_1,error_code *param_2)

{
  remove_all(param_1,param_2);
  return;
}
