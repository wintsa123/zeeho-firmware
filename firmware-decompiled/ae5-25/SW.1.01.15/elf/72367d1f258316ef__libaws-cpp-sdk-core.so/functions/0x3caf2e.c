// 功能：交换两个值。
// 名称：swap<Aws::Internal::ECSCredentialsClient*>
// 地址：0x3caf2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Internal::ECSCredentialsClient*>
   >, std::is_move_constructible<Aws::Internal::ECSCredentialsClient*>,
   std::is_move_assignable<Aws::Internal::ECSCredentialsClient*> >::value, void>::type
   std::swap<Aws::Internal::ECSCredentialsClient*>(Aws::Internal::ECSCredentialsClient*&,
   Aws::Internal::ECSCredentialsClient*&) */

void std::swap<Aws::Internal::ECSCredentialsClient*>
               (ECSCredentialsClient **param_1,ECSCredentialsClient **param_2)

{
  type *ptVar1;
  ECSCredentialsClient *local_c;

  ptVar1 = move<Aws::Internal::ECSCredentialsClient*&>(param_1);
  local_c = *(ECSCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::ECSCredentialsClient*&>(param_2);
  *param_1 = *(ECSCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::ECSCredentialsClient*&>(&local_c);
  *param_2 = *(ECSCredentialsClient **)ptVar1;
  return;
}
