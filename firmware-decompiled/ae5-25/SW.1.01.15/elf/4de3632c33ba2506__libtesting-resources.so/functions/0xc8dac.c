// 功能：返回表达式 this + 4 的值。
// 名称：pointer
// 地址：0xc8dac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder::pointer() */

ValueHolder * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::ValueHolder::pointer(ValueHolder *this)

{
  return this + 4;
}
