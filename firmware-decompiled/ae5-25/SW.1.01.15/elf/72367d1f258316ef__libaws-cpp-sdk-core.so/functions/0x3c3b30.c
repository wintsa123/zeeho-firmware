// 功能：交换两个值。
// 名称：swap<Aws::Internal::SSOCredentialsClient*>
// 地址：0x3c3b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Internal::SSOCredentialsClient*>
   >, std::is_move_constructible<Aws::Internal::SSOCredentialsClient*>,
   std::is_move_assignable<Aws::Internal::SSOCredentialsClient*> >::value, void>::type
   std::swap<Aws::Internal::SSOCredentialsClient*>(Aws::Internal::SSOCredentialsClient*&,
   Aws::Internal::SSOCredentialsClient*&) */

void std::swap<Aws::Internal::SSOCredentialsClient*>
               (SSOCredentialsClient **param_1,SSOCredentialsClient **param_2)

{
  type *ptVar1;
  SSOCredentialsClient *local_c;

  ptVar1 = move<Aws::Internal::SSOCredentialsClient*&>(param_1);
  local_c = *(SSOCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::SSOCredentialsClient*&>(param_2);
  *param_1 = *(SSOCredentialsClient **)ptVar1;
  ptVar1 = move<Aws::Internal::SSOCredentialsClient*&>(&local_c);
  *param_2 = *(SSOCredentialsClient **)ptVar1;
  return;
}
