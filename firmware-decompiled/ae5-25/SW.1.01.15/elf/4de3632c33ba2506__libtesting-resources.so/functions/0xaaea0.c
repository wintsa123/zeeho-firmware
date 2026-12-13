// 功能：功能未能确认；可见对 size 的调用。
// 名称：total_part_count
// 地址：0xaaea0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::total_part_count() const */

undefined4 __thiscall testing::TestResult::total_part_count(TestResult *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::size
                    ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
                     (this + 0x20));
  return uVar1;
}
