// 功能：功能未能确认；可见对 pointer 的调用。
// 名称：gtest_trace_stack
// 地址：0xbbe56
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::gtest_trace_stack() */

undefined4 __thiscall testing::internal::UnitTestImpl::gtest_trace_stack(UnitTestImpl *this)

{
  undefined4 uVar1;

  uVar1 = ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
          ::pointer((ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                     *)(this + 0x158));
  return uVar1;
}
