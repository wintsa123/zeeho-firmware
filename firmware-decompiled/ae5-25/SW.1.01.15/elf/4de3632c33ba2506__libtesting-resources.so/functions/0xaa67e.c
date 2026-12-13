// 功能：功能未能确认；可见对 total_part_count、internal::posix::Abort 的调用。
// 名称：GetTestPartResult
// 地址：0xaa67e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::GetTestPartResult(int) const */

undefined4 __thiscall testing::TestResult::GetTestPartResult(TestResult *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 < 0) || (iVar2 = total_part_count(this), iVar2 <= param_1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    internal::posix::Abort();
  }
  uVar3 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::at
                    ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
                     (this + 0x20),param_1);
  return uVar3;
}
