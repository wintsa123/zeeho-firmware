// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
// 地址：0xcfcc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::StreamingListener::AbstractSocketWriter* const& std::__get_helper<0u,
   testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >(std::_Tuple_impl<0u, testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> > const&) */

AbstractSocketWriter **
std::
__get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
          (_Tuple_impl *param_1)

{
  AbstractSocketWriter **ppAVar1;

  ppAVar1 = (AbstractSocketWriter **)
            _Tuple_impl<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
            ::_M_head(param_1);
  return ppAVar1;
}
