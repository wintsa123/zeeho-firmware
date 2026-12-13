// 功能：通过过程链接表转发对 std::weak_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x15e698
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::weak_ptr<std::__future_base::_State_baseV2>::operator=
          (weak_ptr<std::__future_base::_State_baseV2> *this,weak_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
