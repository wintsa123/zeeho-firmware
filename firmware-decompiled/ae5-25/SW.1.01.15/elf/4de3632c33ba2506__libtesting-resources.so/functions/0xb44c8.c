// 功能：返回当前测试套件（current_test_case 兼容接口，加锁后委托 UnitTestImpl）。
// 名称：current_test_case
// 地址：0xb44c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::current_test_case() const */

undefined4 __thiscall testing::UnitTest::current_test_case(UnitTest *this)

{
  undefined4 uVar1;
  GTestMutexLock aGStack_14 [8];

  internal::GTestMutexLock::GTestMutexLock(aGStack_14,(MutexBase *)(this + 4));
  uVar1 = internal::UnitTestImpl::current_test_suite(*(UnitTestImpl **)(this + 0x24));
  internal::GTestMutexLock::~GTestMutexLock(aGStack_14);
  return uVar1;
}
