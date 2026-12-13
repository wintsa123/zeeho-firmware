// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x3f2cf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_destroy(std::_Any_data&,
   std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<void(*)(aws_signable*)>::_M_destroy(aws_signable *param_1)

{
  ___std___Any_data___M_access<void(*)(aws_signable*)>___(param_1);
  return;
}
