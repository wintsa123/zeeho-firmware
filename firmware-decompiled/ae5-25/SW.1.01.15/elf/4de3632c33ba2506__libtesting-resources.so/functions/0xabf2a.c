// 功能：功能未能确认；可见对 internal::GetUnitTestImpl、internal::UnitTestImpl::set_current_test_suite 的调用。
// 名称：Run
// 地址：0xabf2a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::Run() */

void __thiscall testing::TestSuite::Run(TestSuite *this)

{
  bool bVar1;
  UnitTest *this_00;
  TestEventListeners *this_01;
  int *piVar2;
  TestResult *pTVar3;
  int iVar4;
  TestInfo *pTVar5;
  undefined8 uVar6;
  Timer aTStack_40 [12];
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  char local_21;
  int *local_20;
  UnitTestImpl *local_1c;
  int local_18;
  int local_14;

  if (this[0x40] != (TestSuite)0x1) {
    return;
  }
  local_1c = (UnitTestImpl *)internal::GetUnitTestImpl();
  internal::UnitTestImpl::set_current_test_suite(local_1c,this);
  this_00 = (UnitTest *)UnitTest::GetInstance();
  this_01 = (TestEventListeners *)UnitTest::listeners(this_00);
  local_20 = (int *)TestEventListeners::repeater(this_01);
  (**(code **)(*local_20 + 0x18))(local_20,this);
  (**(code **)(*local_20 + 0x1c))(local_20,this);
  piVar2 = (int *)internal::UnitTestImpl::os_stack_trace_getter(local_1c);
  (**(code **)(*piVar2 + 0xc))(piVar2);
  local_34 = RunSetUpTestSuite;
  local_30 = 0;
  internal::HandleExceptionsInMethodIfSupported<testing::TestSuite,void>
            (this,RunSetUpTestSuite,(char *)0x0);
  pTVar3 = (TestResult *)ad_hoc_test_result(this);
  local_21 = TestResult::Failed(pTVar3);
  uVar6 = internal::GetTimeInMillis();
  *(undefined8 *)(this + 0x48) = uVar6;
  internal::Timer::Timer(aTStack_40);
  local_14 = 0;
  while (iVar4 = total_test_count(this), local_14 < iVar4) {
    if (local_21 == '\0') {
      pTVar5 = (TestInfo *)GetMutableTestInfo(this,local_14);
      TestInfo::Run(pTVar5);
    }
    else {
      pTVar5 = (TestInfo *)GetMutableTestInfo(this,local_14);
      TestInfo::Skip(pTVar5);
    }
    if (FLAGS_gtest_fail_fast == '\0') {
LAB_000ac052:
      bVar1 = false;
    }
    else {
      pTVar5 = (TestInfo *)GetMutableTestInfo(this,local_14);
      pTVar3 = (TestResult *)TestInfo::result(pTVar5);
      iVar4 = TestResult::Failed(pTVar3);
      if (iVar4 == 0) goto LAB_000ac052;
      bVar1 = true;
    }
    iVar4 = local_14;
    if (bVar1) goto LAB_000ac05e;
    local_14 = local_14 + 1;
  }
LAB_000ac098:
  uVar6 = internal::Timer::Elapsed();
  *(undefined8 *)(this + 0x50) = uVar6;
  piVar2 = (int *)internal::UnitTestImpl::os_stack_trace_getter(local_1c);
  (**(code **)(*piVar2 + 0xc))(piVar2);
  local_2c = RunTearDownTestSuite;
  local_28 = 0;
  internal::HandleExceptionsInMethodIfSupported<testing::TestSuite,void>
            (this,RunTearDownTestSuite,(char *)0x0);
  (**(code **)(*local_20 + 0x30))(local_20,this);
  (**(code **)(*local_20 + 0x34))(local_20,this);
  internal::UnitTestImpl::set_current_test_suite(local_1c,(TestSuite *)0x0);
  return;
LAB_000ac05e:
  while( true ) {
    local_18 = iVar4 + 1;
    iVar4 = total_test_count(this);
    if (iVar4 <= local_18) break;
    pTVar5 = (TestInfo *)GetMutableTestInfo(this,local_18);
    TestInfo::Skip(pTVar5);
    iVar4 = local_18;
  }
  goto LAB_000ac098;
}
