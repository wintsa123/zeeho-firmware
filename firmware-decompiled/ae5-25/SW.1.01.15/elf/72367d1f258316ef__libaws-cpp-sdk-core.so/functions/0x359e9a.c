// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::SymmetricCipherFactory*>
// 地址：0x359e9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::SymmetricCipherFactory*>
   >, std::is_move_constructible<Aws::Utils::Crypto::SymmetricCipherFactory*>,
   std::is_move_assignable<Aws::Utils::Crypto::SymmetricCipherFactory*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::SymmetricCipherFactory*>(Aws::Utils::Crypto::SymmetricCipherFactory*&,
   Aws::Utils::Crypto::SymmetricCipherFactory*&) */

void std::swap<Aws::Utils::Crypto::SymmetricCipherFactory*>
               (SymmetricCipherFactory **param_1,SymmetricCipherFactory **param_2)

{
  type *ptVar1;
  SymmetricCipherFactory *local_c;

  ptVar1 = move<Aws::Utils::Crypto::SymmetricCipherFactory*&>(param_1);
  local_c = *(SymmetricCipherFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SymmetricCipherFactory*&>(param_2);
  *param_1 = *(SymmetricCipherFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SymmetricCipherFactory*&>(&local_c);
  *param_2 = *(SymmetricCipherFactory **)ptVar1;
  return;
}
