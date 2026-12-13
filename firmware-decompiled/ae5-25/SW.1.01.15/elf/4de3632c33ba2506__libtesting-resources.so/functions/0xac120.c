// 功能：功能未能确认；可见对 internal::GetUnitTestImpl、internal::UnitTestImpl::set_current_test_suite 的调用。
// 名称：Skip
// 地址：0xac120
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::Skip() */

void __thiscall testing::TestSuite::Skip(TestSuite *this)

{
  UnitTestImpl *this_00;
  UnitTest *this_01;
  TestEventListeners *this_02;
  int *piVar1;
  int iVar2;
  TestInfo *this_03;
  int local_c;

  if (this[0x40] == (TestSuite)0x1) {
    this_00 = (UnitTestImpl *)internal::GetUnitTestImpl();
    internal::UnitTestImpl::set_current_test_suite(this_00,this);
    this_01 = (UnitTest *)UnitTest::GetInstance();
    this_02 = (TestEventListeners *)UnitTest::listeners(this_01);
    piVar1 = (int *)TestEventListeners::repeater(this_02);
    (**(code **)(*piVar1 + 0x18))(piVar1,this);
    (**(code **)(*piVar1 + 0x1c))(piVar1,this);
    for (local_c = 0; iVar2 = total_test_count(this), local_c < iVar2; local_c = local_c + 1) {
      this_03 = (TestInfo *)GetMutableTestInfo(this,local_c);
      TestInfo::Skip(this_03);
    }
    (**(code **)(*piVar1 + 0x30))(piVar1,this);
    (**(code **)(*piVar1 + 0x34))(piVar1,this);
    internal::UnitTestImpl::set_current_test_suite(this_00,(TestSuite *)0x0);
  }
  return;
}
