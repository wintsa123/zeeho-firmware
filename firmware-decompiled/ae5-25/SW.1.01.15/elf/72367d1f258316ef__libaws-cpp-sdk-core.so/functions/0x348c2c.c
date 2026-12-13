// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>
// 地址：0x348c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Document* const& std::__get_helper<0u, Aws::Utils::Document*,
   Aws::ArrayDeleter<Aws::Utils::Document> >(std::_Tuple_impl<0u, Aws::Utils::Document*,
   Aws::ArrayDeleter<Aws::Utils::Document> > const&) */

Document **
std::__get_helper<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>
          (_Tuple_impl *param_1)

{
  Document **ppDVar1;

  ppDVar1 = (Document **)
            _Tuple_impl<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>::_M_head
                      (param_1);
  return ppDVar1;
}
