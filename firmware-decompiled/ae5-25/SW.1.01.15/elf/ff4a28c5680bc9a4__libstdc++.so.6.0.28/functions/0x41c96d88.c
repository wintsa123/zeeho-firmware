// 功能：通过过程链接表转发对 std::string::string 的调用。
// 名称：string
// 地址：0x41c96d88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::string(string *this,char *param_1,uint param_2,allocator *param_3)

{
  string(this,param_1,param_2,param_3);
  return;
}
