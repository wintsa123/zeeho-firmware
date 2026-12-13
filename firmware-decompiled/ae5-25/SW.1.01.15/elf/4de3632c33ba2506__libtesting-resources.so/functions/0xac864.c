// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::c_str 的调用。
// 名称：OnTestIterationStart
// 地址：0xac864
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::OnTestIterationStart(testing::UnitTest const&,
   int) */

void __thiscall
testing::internal::PrettyUnitTestResultPrinter::OnTestIterationStart
          (PrettyUnitTestResultPrinter *this,UnitTest *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *param1;
  char *param2;
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  int local_18;
  char *local_14;

  if (FLAGS_gtest_repeat != 1) {
    printf("\nRepeating all tests (iteration %d) . . .\n\n",param_2 + 1);
  }
  std::__cxx11::string::string(asStack_60,(string *)FLAGS_gtest_filter_abi_cxx11_);
  local_14 = (char *)std::__cxx11::string::c_str();
  cVar1 = String::CStringEquals(local_14,"*");
  if (cVar1 != '\x01') {
    FUN_000ac6c8(3,"Note: %s filter = %s\n","Google Test",local_14);
  }
  iVar2 = ShouldShard("GTEST_TOTAL_SHARDS","GTEST_SHARD_INDEX",false);
  if (iVar2 != 0) {
    local_18 = Int32FromEnvOrDie("GTEST_SHARD_INDEX",-1);
    iVar2 = local_18 + 1;
    uVar3 = posix::GetEnv("GTEST_TOTAL_SHARDS");
    FUN_000ac6c8(3,"Note: This is test shard %d of %s.\n",iVar2,uVar3);
  }
  if (FLAGS_gtest_shuffle != '\0') {
    uVar3 = UnitTest::random_seed(param_1);
    FUN_000ac6c8(3,"Note: Randomizing tests\' orders with a seed of %d .\n",uVar3);
  }
  FUN_000ac6c8(2,"[==========] ");
  uVar3 = UnitTest::test_to_run_count(param_1);
  FUN_000ac2e8(asStack_48,uVar3);
  param1 = (char *)std::__cxx11::string::c_str();
  uVar3 = UnitTest::test_suite_to_run_count(param_1);
  FUN_000ac314(asStack_30,uVar3);
  param2 = (char *)std::__cxx11::string::c_str();
  printf("Running %s from %s.\n",param1,param2);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_48);
  fflush(stdout);
  std::__cxx11::string::~string(asStack_60);
  return;
}
