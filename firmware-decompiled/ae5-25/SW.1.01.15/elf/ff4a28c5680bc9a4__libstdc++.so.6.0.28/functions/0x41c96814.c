// 功能：通过过程链接表转发对 std::type_info::~type_info 的调用。
// 名称：~type_info
// 地址：0x41c96814
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::type_info::~type_info(type_info *this)

{
  ~type_info(this);
  return;
}
