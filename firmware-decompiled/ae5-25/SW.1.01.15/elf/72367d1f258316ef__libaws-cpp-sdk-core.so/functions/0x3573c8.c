// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3573c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory,
   (__gnu_cxx::_Lock_policy)2>&, std::shared_ptr<DefaultAES_KeyWrapFactory> >::value,
   std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>&>::type
   std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<DefaultAES_KeyWrapFactory>&&)
    */

shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=
          (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<DefaultAES_KeyWrapFactory>&>(param_1);
  __shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2> *)
             this,(__shared_ptr *)ptVar1);
  return this;
}
