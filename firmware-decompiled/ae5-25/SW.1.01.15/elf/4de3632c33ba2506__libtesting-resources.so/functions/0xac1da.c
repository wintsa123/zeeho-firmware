// 功能：功能未能确认；可见对 TestResult::Clear 的调用。
// 名称：ClearResult
// 地址：0xac1da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::ClearResult() */

void __thiscall testing::TestSuite::ClearResult(TestSuite *this)

{
  TestResult::Clear((TestResult *)(this + 0x58));
  internal::
  ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
            ((vector *)(this + 0x20),TestInfo::ClearTestResult);
  return;
}
