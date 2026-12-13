// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
// 地址：0x348aee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::DocumentView*& std::__get_helper<0u, Aws::Utils::DocumentView*,
   Aws::ArrayDeleter<Aws::Utils::DocumentView> >(std::_Tuple_impl<0u, Aws::Utils::DocumentView*,
   Aws::ArrayDeleter<Aws::Utils::DocumentView> >&) */

DocumentView **
std::__get_helper<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
          (_Tuple_impl *param_1)

{
  DocumentView **ppDVar1;

  ppDVar1 = (DocumentView **)
            _Tuple_impl<0u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
            _M_head(param_1);
  return ppDVar1;
}
