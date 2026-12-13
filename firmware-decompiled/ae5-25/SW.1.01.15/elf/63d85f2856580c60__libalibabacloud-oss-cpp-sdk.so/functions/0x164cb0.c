// 功能：通过过程链接表转发对 std::tuple::operator= 的调用。
// 名称：operator=
// 地址：0x164cb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::operator=
          (tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *this
          ,tuple *param_1)

{
  operator=(this,param_1);
  return;
}
