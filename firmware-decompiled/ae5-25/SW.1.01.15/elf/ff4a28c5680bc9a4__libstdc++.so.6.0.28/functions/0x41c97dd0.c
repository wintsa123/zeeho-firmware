// 功能：通过过程链接表转发对 std::filesystem::path::_List::reserve 的调用。
// 名称：reserve
// 地址：0x41c97dd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::path::_List::reserve(_List *this,int param_1,bool param_2)

{
  reserve(this,param_1,param_2);
  return;
}
