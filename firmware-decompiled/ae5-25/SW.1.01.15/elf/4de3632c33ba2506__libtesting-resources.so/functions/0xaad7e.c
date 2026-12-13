// 功能：功能未能确认；可见对 Failed 的调用。
// 名称：Skipped
// 地址：0xaad7e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::Skipped() const */

undefined4 __thiscall testing::TestResult::Skipped(TestResult *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = Failed(this);
  if ((cVar1 == '\x01') ||
     (iVar2 = internal::
              CountIf<std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>,bool(*)(testing::TestPartResult_const&)>
                        ((vector *)(this + 0x20),FUN_000aad66 + 1), iVar2 < 1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
