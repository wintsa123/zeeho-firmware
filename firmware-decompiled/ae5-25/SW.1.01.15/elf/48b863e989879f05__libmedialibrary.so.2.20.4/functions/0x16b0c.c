// 功能：通过过程链接表转发对 std::type_info::operator== 的调用。
// 名称：operator==
// 地址：0x16b0c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall std::type_info::operator==(type_info *this,type_info *param_1)

{
  operator==(this,param_1);
  return;
}
