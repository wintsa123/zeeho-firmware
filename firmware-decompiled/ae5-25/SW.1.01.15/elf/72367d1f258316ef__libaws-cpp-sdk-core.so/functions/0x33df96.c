// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true>
// 地址：0x33df96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::CryptoBuffer*, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>
   >::tuple<Aws::Utils::CryptoBuffer*, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>, true>() */

tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> * __thiscall
std::tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true>
          (tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *this)

{
  _Tuple_impl<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::_Tuple_impl
            ((_Tuple_impl<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
              *)this);
  return this;
}
