// 功能：功能未能确认；可见对 get、listeners 的调用。
// 名称：SuppressTestEventsIfInSubprocess
// 地址：0xb4a00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::SuppressTestEventsIfInSubprocess() */

void __thiscall
testing::internal::UnitTestImpl::SuppressTestEventsIfInSubprocess(UnitTestImpl *this)

{
  int iVar1;
  TestEventListeners *this_00;

  iVar1 = std::
          unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          ::get((unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                 *)(this + 0x150));
  if (iVar1 != 0) {
    this_00 = (TestEventListeners *)listeners(this);
    TestEventListeners::SuppressEventForwarding(this_00);
  }
  return;
}
