// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x3f2cc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_clone(std::_Any_data&,
   std::_Any_data const&, std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<void(*)(aws_signable*)>::_M_clone
               (_Any_data *param_1,aws_signable *param_2)

{
  undefined4 *extraout_r0;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  __const_std___Any_data___M_access<void(*)(aws_signable*)>__const_(param_2);
  uVar3 = *extraout_r0;
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  puVar2 = operator_new(4,pvVar1);
  *puVar2 = uVar3;
  return;
}
