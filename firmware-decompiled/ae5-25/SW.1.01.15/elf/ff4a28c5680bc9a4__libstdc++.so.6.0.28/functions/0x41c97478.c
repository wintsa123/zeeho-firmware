// 功能：通过过程链接表转发对 std::filesystem::symlink_status 的调用。
// 名称：symlink_status
// 地址：0x41c97478
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::symlink_status(filesystem *this,path *param_1,error_code *param_2)

{
  symlink_status(this,param_1,param_2);
  return;
}
