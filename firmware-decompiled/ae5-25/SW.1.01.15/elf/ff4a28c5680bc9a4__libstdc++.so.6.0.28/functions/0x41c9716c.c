// 功能：通过过程链接表转发对 std::filesystem::copy_symlink 的调用。
// 名称：copy_symlink
// 地址：0x41c9716c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::filesystem::copy_symlink(path *param_1,path *param_2,error_code *param_3)

{
  copy_symlink(param_1,param_2,param_3);
  return;
}
