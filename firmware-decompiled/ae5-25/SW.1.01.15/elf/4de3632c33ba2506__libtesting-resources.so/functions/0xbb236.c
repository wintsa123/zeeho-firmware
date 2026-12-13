// 功能：功能未能确认；可见对 TestInfo::is_reportable 的调用。
// 名称：TestReportableDisabled
// 地址：0xbb236
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::TestReportableDisabled(testing::TestInfo const*) */

undefined4 testing::TestSuite::TestReportableDisabled(TestInfo *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = TestInfo::is_reportable(param_1);
  if ((iVar1 == 0) || (param_1[0x59] == (TestInfo)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
