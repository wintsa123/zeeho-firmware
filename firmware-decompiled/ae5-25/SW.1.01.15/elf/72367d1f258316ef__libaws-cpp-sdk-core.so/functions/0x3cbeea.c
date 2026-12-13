// 功能：交换两个值。
// 名称：swap<Aws::Utils::Threading::Executor*>
// 地址：0x3cbeea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Threading::Executor*> >,
   std::is_move_constructible<Aws::Utils::Threading::Executor*>,
   std::is_move_assignable<Aws::Utils::Threading::Executor*> >::value, void>::type
   std::swap<Aws::Utils::Threading::Executor*>(Aws::Utils::Threading::Executor*&,
   Aws::Utils::Threading::Executor*&) */

void std::swap<Aws::Utils::Threading::Executor*>(Executor **param_1,Executor **param_2)

{
  type *ptVar1;
  Executor *local_c;

  ptVar1 = move<Aws::Utils::Threading::Executor*&>(param_1);
  local_c = *(Executor **)ptVar1;
  ptVar1 = move<Aws::Utils::Threading::Executor*&>(param_2);
  *param_1 = *(Executor **)ptVar1;
  ptVar1 = move<Aws::Utils::Threading::Executor*&>(&local_c);
  *param_2 = *(Executor **)ptVar1;
  return;
}
