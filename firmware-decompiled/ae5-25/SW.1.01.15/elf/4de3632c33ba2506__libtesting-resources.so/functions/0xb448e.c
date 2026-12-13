// 功能：功能未能确认；可见对 internal::GTestMutexLock::GTestMutexLock、internal::UnitTestImpl::current_test_suite 的调用。
// 名称：current_test_suite
// 地址：0xb448e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::current_test_suite() const */

undefined4 __thiscall testing::UnitTest::current_test_suite(UnitTest *this)

{
  undefined4 uVar1;
  GTestMutexLock aGStack_14 [8];

  internal::GTestMutexLock::GTestMutexLock(aGStack_14,(MutexBase *)(this + 4));
  uVar1 = internal::UnitTestImpl::current_test_suite(*(UnitTestImpl **)(this + 0x24));
  internal::GTestMutexLock::~GTestMutexLock(aGStack_14);
  return uVar1;
}
