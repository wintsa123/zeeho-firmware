// 功能：功能未能确认；可见对 clear 的调用。
// 名称：ClearTestPartResults
// 地址：0xaa706
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::ClearTestPartResults() */

void __thiscall testing::TestResult::ClearTestPartResults(TestResult *this)

{
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::clear
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             (this + 0x20));
  return;
}
