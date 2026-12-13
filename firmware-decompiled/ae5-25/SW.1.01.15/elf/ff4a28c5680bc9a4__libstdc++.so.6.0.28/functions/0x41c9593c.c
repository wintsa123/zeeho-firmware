// 功能：通过过程链接表转发对 std::filesystem::rename 的调用。
// 名称：rename
// 地址：0x41c9593c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::rename(path *param_1,path *param_2,error_code *param_3)

{
  rename(param_1,param_2,param_3);
  return;
}
