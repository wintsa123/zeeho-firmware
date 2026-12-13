// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x989cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
::_M_ptr(__uniq_ptr_impl<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
         *this)

{
  _M_ptr(this);
  return;
}
