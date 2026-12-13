// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
// 地址：0x358df2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::shared_ptr<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   >) */

shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
shared_ptr<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
          (shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
            ((__shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,(__gnu_cxx::_Lock_policy)2>
              *)this,param_2);
  return this;
}
