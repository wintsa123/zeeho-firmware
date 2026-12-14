// 功能：TestResult::HasFatalFailure：判断是否存在致命失败。
// 名称：HasFatalFailure
// 地址：0xaae28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::HasFatalFailure() const */

bool __thiscall testing::TestResult::HasFatalFailure(TestResult *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>,bool(*)(testing::TestPartResult_const&)>
                    ((vector *)(this + 0x20),FUN_000aae10 + 1);
  return 0 < iVar1;
}
