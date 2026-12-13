// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35bcd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>,true> *this)

{
  allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::~allocator
            ((allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl> *)this);
  return this;
}
