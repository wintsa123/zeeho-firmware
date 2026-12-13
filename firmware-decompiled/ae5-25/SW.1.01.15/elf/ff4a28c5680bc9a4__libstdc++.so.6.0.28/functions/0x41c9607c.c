// 功能：通过过程链接表转发对 std::filesystem::last_write_time 的调用。
// 名称：last_write_time
// 地址：0x41c9607c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::last_write_time(filesystem *this,path *param_1,error_code *param_2)

{
  last_write_time(this,param_1,param_2);
  return;
}
