// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
// 地址：0x3d257c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Crypto::Sha256* const& std::__get_helper<0u, Aws::Utils::Crypto::Sha256*,
   Aws::Deleter<Aws::Utils::Crypto::Sha256> >(std::_Tuple_impl<0u, Aws::Utils::Crypto::Sha256*,
   Aws::Deleter<Aws::Utils::Crypto::Sha256> > const&) */

Sha256 ** std::__get_helper<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    (_Tuple_impl *param_1)

{
  Sha256 **ppSVar1;

  ppSVar1 = (Sha256 **)
            _Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
            _M_head(param_1);
  return ppSVar1;
}
