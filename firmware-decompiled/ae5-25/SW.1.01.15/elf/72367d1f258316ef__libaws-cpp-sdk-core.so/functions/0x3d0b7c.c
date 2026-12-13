// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::Hash*>
// 地址：0x3d0b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::Hash*> >,
   std::is_move_constructible<Aws::Utils::Crypto::Hash*>,
   std::is_move_assignable<Aws::Utils::Crypto::Hash*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::Hash*>(Aws::Utils::Crypto::Hash*&, Aws::Utils::Crypto::Hash*&) */

void std::swap<Aws::Utils::Crypto::Hash*>(Hash **param_1,Hash **param_2)

{
  type *ptVar1;
  Hash *local_c;

  ptVar1 = move<Aws::Utils::Crypto::Hash*&>(param_1);
  local_c = *(Hash **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::Hash*&>(param_2);
  *param_1 = *(Hash **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::Hash*&>(&local_c);
  *param_2 = *(Hash **)ptVar1;
  return;
}
