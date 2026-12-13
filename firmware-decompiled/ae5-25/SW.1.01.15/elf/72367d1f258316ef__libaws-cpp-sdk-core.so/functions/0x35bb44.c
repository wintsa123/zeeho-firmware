// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35bb44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>,true> *this)

{
  allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>::~allocator
            ((allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl> *)this);
  return this;
}
