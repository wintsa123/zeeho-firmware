// 功能：将调用转交给 std::_Any_data::_M_access。
// 名称：(*const&std::_Any_data::_M_access<void(*)(aws_signable*)>()const)
// 地址：0x3f2e4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void (* const&std::_Any_data::_M_access<void (*)(aws_signable*)>() const)(aws_signable*) */

void __const_std___Any_data___M_access<void(*)(aws_signable*)>__const_(aws_signable *param_1)

{
  std::_Any_data::_M_access((_Any_data *)param_1);
  return;
}
