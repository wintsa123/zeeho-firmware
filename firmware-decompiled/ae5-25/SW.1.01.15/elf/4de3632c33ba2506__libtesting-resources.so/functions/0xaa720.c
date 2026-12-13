// 功能：功能未能确认；可见对 push_back 的调用。
// 名称：AddTestPartResult
// 地址：0xaa720
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::AddTestPartResult(testing::TestPartResult const&) */

void __thiscall testing::TestResult::AddTestPartResult(TestResult *this,TestPartResult *param_1)

{
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::push_back
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             (this + 0x20),param_1);
  return;
}
