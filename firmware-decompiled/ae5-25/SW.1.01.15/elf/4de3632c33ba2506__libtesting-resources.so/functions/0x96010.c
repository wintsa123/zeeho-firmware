// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
// 地址：0x96010
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AbstractSocketWriter **
std::
__get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
          (_Tuple_impl *param_1)

{
  AbstractSocketWriter **ppAVar1;

  ppAVar1 = __get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                      (param_1);
  return ppAVar1;
}
