// 功能：功能未能确认；可见对 UnitTest::GetInstance、UnitTest::listeners 的调用。
// 名称：Run
// 地址：0xab954
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::Run() */

void __thiscall testing::TestInfo::Run(TestInfo *this)

{
  bool bVar1;
  char cVar2;
  UnitTest *this_00;
  TestEventListeners *this_01;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  Timer aTStack_38 [12];
  undefined4 local_2c;
  undefined4 uStack_28;
  code *local_24;
  undefined4 local_20;
  Test *local_1c;
  UnitTestImpl *local_18;
  int *local_14;

  this_00 = (UnitTest *)UnitTest::GetInstance();
  this_01 = (TestEventListeners *)UnitTest::listeners(this_00);
  local_14 = (int *)TestEventListeners::repeater(this_01);
  if (this[0x58] == (TestInfo)0x1) {
    local_18 = (UnitTestImpl *)internal::GetUnitTestImpl();
    internal::UnitTestImpl::set_current_test_info(local_18,this);
    (**(code **)(*local_14 + 0x20))(local_14,this);
    internal::GetTimeInMillis();
    TestResult::set_start_timestamp(CONCAT44(extraout_r1,this + 0x60));
    internal::Timer::Timer(aTStack_38);
    piVar3 = (int *)internal::UnitTestImpl::os_stack_trace_getter(local_18);
    (**(code **)(*piVar3 + 0xc))(piVar3);
    local_2c = 8;
    uStack_28 = 1;
    local_1c = internal::
               HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                         (*(internal **)(this + 0x5c),(TestFactoryBase *)0x8,(_func_Test_ptr *)0x1,
                          "the test fixture\'s constructor");
    cVar2 = Test::HasFatalFailure();
    if ((cVar2 == '\x01') || (cVar2 = Test::IsSkipped(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      Test::Run(local_1c);
    }
    if (local_1c != (Test *)0x0) {
      piVar3 = (int *)internal::UnitTestImpl::os_stack_trace_getter(local_18);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      local_24 = Test::DeleteSelf_;
      local_20 = 0;
      internal::HandleExceptionsInMethodIfSupported<testing::Test,void>
                (local_1c,Test::DeleteSelf_,(char *)0x0);
    }
    internal::Timer::Elapsed();
    TestResult::set_elapsed_time(CONCAT44(extraout_r1_00,this + 0x60));
    (**(code **)(*local_14 + 0x2c))(local_14,this);
    internal::UnitTestImpl::set_current_test_info(local_18,(TestInfo *)0x0);
  }
  else if ((this[0x59] != (TestInfo)0x0) && (this[0x5a] != (TestInfo)0x0)) {
    (**(code **)(*local_14 + 0x24))(local_14,this);
  }
  return;
}
