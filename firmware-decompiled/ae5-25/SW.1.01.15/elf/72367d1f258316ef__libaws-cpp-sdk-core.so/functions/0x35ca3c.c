// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35ca3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,true> *
__thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,true>
                *this)

{
  allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~allocator
            ((allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)this);
  return this;
}
