// 功能：功能未能确认；可见对 internal::GetUnitTestImpl、internal::UnitTestImpl::set_current_test_info 的调用。
// 名称：Skip
// 地址：0xabad4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::Skip() */

void __thiscall testing::TestInfo::Skip(TestInfo *this)

{
  UnitTest *this_00;
  TestEventListeners *this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  TestPartResult aTStack_68 [80];
  int *local_18;
  UnitTestImpl *local_14;

  if (this[0x58] == (TestInfo)0x1) {
    local_14 = (UnitTestImpl *)internal::GetUnitTestImpl();
    internal::UnitTestImpl::set_current_test_info(local_14,this);
    this_00 = (UnitTest *)UnitTest::GetInstance();
    this_01 = (TestEventListeners *)UnitTest::listeners(this_00);
    local_18 = (int *)TestEventListeners::repeater(this_01);
    (**(code **)(*local_18 + 0x20))(local_18,this);
    uVar1 = file();
    uVar2 = line(this);
    TestPartResult::TestPartResult(aTStack_68,3,uVar1,uVar2,&DAT_000d6828);
    piVar3 = (int *)internal::UnitTestImpl::GetTestPartResultReporterForCurrentThread(local_14);
    (**(code **)(*piVar3 + 8))(piVar3,aTStack_68);
    (**(code **)(*local_18 + 0x2c))(local_18,this);
    internal::UnitTestImpl::set_current_test_info(local_14,(TestInfo *)0x0);
    TestPartResult::~TestPartResult(aTStack_68);
  }
  return;
}
