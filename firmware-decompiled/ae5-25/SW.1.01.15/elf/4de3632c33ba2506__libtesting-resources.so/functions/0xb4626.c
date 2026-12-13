// 功能：功能未能确认；可见对 internal::GTestMutexLock::GTestMutexLock、internal::UnitTestImpl::gtest_trace_stack 的调用。
// 名称：PushGTestTrace
// 地址：0xb4626
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::PushGTestTrace(testing::internal::TraceInfo const&) */

void __thiscall testing::UnitTest::PushGTestTrace(UnitTest *this,TraceInfo *param_1)

{
  vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this_00;
  GTestMutexLock aGStack_c [4];

  internal::GTestMutexLock::GTestMutexLock(aGStack_c,(MutexBase *)(this + 4));
  this_00 = (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
            internal::UnitTestImpl::gtest_trace_stack(*(UnitTestImpl **)(this + 0x24));
  std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::push_back
            (this_00,param_1);
  internal::GTestMutexLock::~GTestMutexLock(aGStack_c);
  return;
}
