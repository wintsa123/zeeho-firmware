// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
// 地址：0xcd594
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::InternalRunDeathTestFlag* const& std::__get_helper<0u,
   testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >(std::_Tuple_impl<0u,
   testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> > const&) */

InternalRunDeathTestFlag **
std::
__get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          (_Tuple_impl *param_1)

{
  InternalRunDeathTestFlag **ppIVar1;

  ppIVar1 = (InternalRunDeathTestFlag **)
            _Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
            ::_M_head(param_1);
  return ppIVar1;
}
