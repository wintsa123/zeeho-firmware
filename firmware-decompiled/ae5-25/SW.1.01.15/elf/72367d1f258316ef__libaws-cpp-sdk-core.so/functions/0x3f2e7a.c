// 功能：将调用转交给 std::_Any_data::_M_access。
// 名称：(*&std::_Any_data::_M_access<void(*)(aws_signable*)>())
// 地址：0x3f2e7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void (*&std::_Any_data::_M_access<void (*)(aws_signable*)>())(aws_signable*) */

void ___std___Any_data___M_access<void(*)(aws_signable*)>___(aws_signable *param_1)

{
  std::_Any_data::_M_access((_Any_data *)param_1);
  return;
}
