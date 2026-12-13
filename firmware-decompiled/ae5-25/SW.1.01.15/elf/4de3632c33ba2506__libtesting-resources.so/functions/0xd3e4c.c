// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
// 地址：0xd3e4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*
   const& std::__get_helper<0u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >(std::_Tuple_impl<0u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   > const&) */

ValueHolderFactory **
std::
__get_helper<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
          (_Tuple_impl *param_1)

{
  ValueHolderFactory **ppVVar1;

  ppVVar1 = (ValueHolderFactory **)
            _Tuple_impl<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
            ::_M_head(param_1);
  return ppVVar1;
}
