// 功能：遍历所有测试套件并清空各自的测试结果。
// 名称：ClearNonAdHocTestResult
// 地址：0xbbdc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::ClearNonAdHocTestResult() */

void __thiscall testing::internal::UnitTestImpl::ClearNonAdHocTestResult(UnitTestImpl *this)

{
  ForEach<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,void(*)(testing::TestSuite*)>
            ((vector *)(this + 0x68),TestSuite::ClearTestSuiteResult);
  return;
}
