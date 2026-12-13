// 功能：通过过程链接表转发对 std::filesystem::status 的调用。
// 名称：status
// 地址：0x41c985e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::status(filesystem *this,path *param_1,error_code *param_2)

{
  status(this,param_1,param_2);
  return;
}
