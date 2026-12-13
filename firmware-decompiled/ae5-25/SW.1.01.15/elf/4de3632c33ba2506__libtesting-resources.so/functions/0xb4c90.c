// 功能：功能未能确认；可见对 InitDeathTestSubprocessControlInfo、SuppressTestEventsIfInSubprocess 的调用。
// 名称：PostFlagParsingInit
// 地址：0xb4c90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::PostFlagParsingInit() */

void __thiscall testing::internal::UnitTestImpl::PostFlagParsingInit(UnitTestImpl *this)

{
  TestEventListeners *this_00;
  BriefUnitTestResultPrinter *this_01;

  if (this[0x130] != (UnitTestImpl)0x1) {
    this[0x130] = (UnitTestImpl)0x1;
    InitDeathTestSubprocessControlInfo(this);
    SuppressTestEventsIfInSubprocess(this);
    RegisterParameterizedTests(this);
    ConfigureXmlOutput(this);
    if (FLAGS_gtest_brief != '\0') {
      this_00 = (TestEventListeners *)listeners(this);
      this_01 = operator_new(4);
      BriefUnitTestResultPrinter::BriefUnitTestResultPrinter(this_01);
      TestEventListeners::SetDefaultResultPrinter(this_00,(TestEventListener *)this_01);
    }
    ConfigureStreamingOutput(this);
  }
  return;
}
