// 功能：功能未能确认；可见对 total_part_count、GetTestPartResult 的调用。
// 名称：Failed
// 地址：0xaadc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::Failed() const */

undefined4 __thiscall testing::TestResult::Failed(TestResult *this)

{
  int iVar1;
  TestPartResult *this_00;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = total_part_count(this);
    if (iVar1 <= local_c) {
      return 0;
    }
    this_00 = (TestPartResult *)GetTestPartResult(this,local_c);
    iVar1 = TestPartResult::failed(this_00);
    if (iVar1 != 0) break;
    local_c = local_c + 1;
  }
  return 1;
}
