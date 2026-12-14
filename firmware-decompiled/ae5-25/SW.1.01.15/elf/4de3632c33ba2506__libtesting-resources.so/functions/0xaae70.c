// 功能：TestResult::HasNonfatalFailure：判断是否存在非致命失败。
// 名称：HasNonfatalFailure
// 地址：0xaae70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::HasNonfatalFailure() const */

bool __thiscall testing::TestResult::HasNonfatalFailure(TestResult *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>,bool(*)(testing::TestPartResult_const&)>
                    ((vector *)(this + 0x20),FUN_000aae58 + 1);
  return 0 < iVar1;
}
