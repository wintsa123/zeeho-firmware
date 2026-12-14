// 功能：取 __get_helper 模板中第 0 个元素（Aws::Utils::Crypto::Sha256HMAC*）的引用；该元组保存对象指针与删除器 Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
// 地址：0x3d2594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Crypto::Sha256HMAC* const& std::__get_helper<0u, Aws::Utils::Crypto::Sha256HMAC*,
   Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC> >(std::_Tuple_impl<0u,
   Aws::Utils::Crypto::Sha256HMAC*, Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC> > const&) */

Sha256HMAC **
std::__get_helper<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
          (_Tuple_impl *param_1)

{
  Sha256HMAC **ppSVar1;

  ppSVar1 = (Sha256HMAC **)
            _Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
            ::_M_head(param_1);
  return ppSVar1;
}
