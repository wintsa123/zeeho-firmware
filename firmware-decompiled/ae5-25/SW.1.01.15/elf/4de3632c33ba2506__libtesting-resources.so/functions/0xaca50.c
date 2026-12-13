// 功能：功能未能确认；可见对 TestSuite::test_to_run_count、std::__cxx11::string::c_str 的调用。
// 名称：OnTestCaseStart
// 地址：0xaca50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestCaseStart(testing::TestSuite const&) */

void __thiscall
testing::internal::PrettyUnitTestResultPrinter::OnTestCaseStart
          (PrettyUnitTestResultPrinter *this,TestSuite *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *param2;
  int iVar3;
  string asStack_28 [24];

  uVar1 = TestSuite::test_to_run_count(param_1);
  FUN_000ac27c(asStack_28,uVar1,&DAT_000d8974,"tests",param_1,this);
  FUN_000ac6c8(2,"[----------] ");
  pcVar2 = (char *)std::__cxx11::string::c_str();
  param2 = (char *)TestSuite::name();
  printf("%s from %s",pcVar2,param2);
  iVar3 = TestSuite::type_param(param_1);
  if (iVar3 == 0) {
    putchar(10);
  }
  else {
    pcVar2 = (char *)TestSuite::type_param(param_1);
    printf(", where %s = %s\n","TypeParam",pcVar2);
  }
  fflush(stdout);
  std::__cxx11::string::~string(asStack_28);
  return;
}
