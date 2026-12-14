// 功能：初始化 std::function<void(aws_signable*)> 的函数指针目标：把传入的 aws_signable 回调函数指针 move 到 _Any_data 内联存储。
// 名称：_M_init_functor
// 地址：0x3f28d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(aws_signable*)>::_M_init_functor(std::_Any_data&,
   void (*&&)(aws_signable*)) */

void std::_Function_base::_Base_manager<void(*)(aws_signable*)>::_M_init_functor
               (_Any_data *param_1,_func_void_aws_signable_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(aws_signable*)>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
