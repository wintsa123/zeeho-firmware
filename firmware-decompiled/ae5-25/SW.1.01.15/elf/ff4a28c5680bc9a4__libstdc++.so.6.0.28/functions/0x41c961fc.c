// 功能：通过过程链接表转发对 std::strstreambuf::strstreambuf 的调用。
// 名称：strstreambuf
// 地址：0x41c961fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::strstreambuf::strstreambuf(strstreambuf *this,char *param_1,int param_2,char *param_3)

{
  strstreambuf(this,param_1,param_2,param_3);
  return;
}
