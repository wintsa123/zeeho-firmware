// 功能：通过过程链接表转发对 std::filesystem::create_hard_link 的调用。
// 名称：create_hard_link
// 地址：0x41c9797c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::create_hard_link(path *param_1,path *param_2,error_code *param_3)

{
  create_hard_link(param_1,param_2,param_3);
  return;
}
