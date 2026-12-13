// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x33e53a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>, true>::_Head_base() */

_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true>::_Head_base
          (_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true> *this)

{
  Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>::ArrayDeleter
            ((ArrayDeleter<Aws::Utils::CryptoBuffer> *)this);
  return this;
}
