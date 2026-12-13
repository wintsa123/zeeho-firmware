// 功能：调用 GetOrCreateValue 并返回其结果。
// 名称：pointer
// 地址：0xbebb2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::pointer() */

undefined4 __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::pointer(ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
          *this)

{
  undefined4 uVar1;

  uVar1 = GetOrCreateValue(this);
  return uVar1;
}
