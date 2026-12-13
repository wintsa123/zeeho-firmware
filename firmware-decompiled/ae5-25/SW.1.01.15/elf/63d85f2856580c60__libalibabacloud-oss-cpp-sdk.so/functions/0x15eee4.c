// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x15eee4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::get(unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
      *this)

{
  get(this);
  return;
}
