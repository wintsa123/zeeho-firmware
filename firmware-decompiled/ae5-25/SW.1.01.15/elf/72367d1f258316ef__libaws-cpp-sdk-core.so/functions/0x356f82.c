// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,void>
// 地址：0x356f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,
   void>(std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&&) */

shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::
shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,void>
          (shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&>(param_1);
  __shared_ptr<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,void>
            ((__shared_ptr<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
