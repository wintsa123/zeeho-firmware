// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3574aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::HashFactory>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Utils::Crypto::HashFactory>&&)
    */

shared_ptr<Aws::Utils::Crypto::HashFactory> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=
          (shared_ptr<Aws::Utils::Crypto::HashFactory> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Crypto::HashFactory>&>(param_1);
  __shared_ptr<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
