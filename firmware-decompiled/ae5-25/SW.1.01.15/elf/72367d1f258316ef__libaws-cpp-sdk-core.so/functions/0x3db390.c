// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3db390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Utils::Crypto::Sha256>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::Sha256>,true> *this)

{
  allocator<Aws::Utils::Crypto::Sha256>::~allocator((allocator<Aws::Utils::Crypto::Sha256> *)this);
  return this;
}
