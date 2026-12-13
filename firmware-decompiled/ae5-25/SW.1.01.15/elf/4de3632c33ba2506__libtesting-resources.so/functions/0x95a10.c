// 功能：通过过程链接表转发对 std::_Tuple_impl::_M_head 的调用。
// 名称：_M_head
// 地址：0x95a10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     _Tuple_impl<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
     ::_M_head(_Tuple_impl *param_1)

{
  _M_head(param_1);
  return;
}
