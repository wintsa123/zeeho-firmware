// 功能：将调用转交给 ClearResult。
// 名称：ClearTestSuiteResult
// 地址：0xbb142
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::ClearTestSuiteResult(testing::TestSuite*) */

void testing::TestSuite::ClearTestSuiteResult(TestSuite *param_1)

{
  ClearResult(param_1);
  return;
}
