// 功能：交换两个值。
// 名称：swap<Aws::Internal::STSCredentialsClient*>
// 地址：0x3c3c56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Internal::STSCredentialsClient*>
   >, std::is_move_constructible<Aws::Internal::STSCredentialsClient*>,
   std::is_move_assignable<Aws::Internal::STSCredentialsClient*> >::value, void>::type
   std::swap<Aws::Internal::STSCredentialsClient*>(Aws::Internal::STSCredentialsClient*&,
   Aws::Internal::STSCredentialsClient*&) */

void std::swap<Aws::Internal::STSCredentialsClient*>
               (STSCredentialsClient **param_1,STSCredentialsClient **param_2)

{
  type *ptVar1;
  STSCredentialsClient *local_c;

  ptVar1 = move<Aws::Internal::STSCredentialsClient*&>(param_1);
  local_c = *(STSCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::STSCredentialsClient*&>(param_2);
  *param_1 = *(STSCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::STSCredentialsClient*&>(&local_c);
  *param_2 = *(STSCredentialsClient **)ptVar1;
  return;
}
