// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>
// 地址：0x3cb758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Utils::Crypto::Sha256*, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::tuple<Aws::Utils::Crypto::Sha256*, Aws::Deleter<Aws::Utils::Crypto::Sha256>, true>() */

tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> * __thiscall
std::tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>,true>
          (tuple<Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *this)

{
  _Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::_Tuple_impl
            ((_Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *
             )this);
  return this;
}
