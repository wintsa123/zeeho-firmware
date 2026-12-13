// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x3f2c5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_init_functor(std::_Any_data&,
   void (*&&)(aws_signable*), std::integral_constant<bool, true>) */

void std::_Function_base::_Base_manager<void(*)(aws_signable*)>::_M_init_functor
               (_Any_data *param_1,_func_void_aws_signable_ptr *param_2)

{
  type *ptVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  ptVar1 = move<void(*&)(aws_signable*)>(param_2);
  uVar4 = *(undefined4 *)ptVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = uVar4;
  return;
}
