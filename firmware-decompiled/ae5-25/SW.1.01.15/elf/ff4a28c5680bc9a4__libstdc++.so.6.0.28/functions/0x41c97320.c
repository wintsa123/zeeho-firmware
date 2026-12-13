// 功能：通过过程链接表转发对 std::filesystem::__cxx11::path::_List::reserve 的调用。
// 名称：reserve
// 地址：0x41c97320
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::__cxx11::path::_List::reserve(_List *this,int param_1,bool param_2)

{
  reserve(this,param_1,param_2);
  return;
}
