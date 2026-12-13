// 功能：调用 TestResult::increment_death_test_count 并返回其结果。
// 名称：increment_death_test_count
// 地址：0xbafa0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::increment_death_test_count() */

undefined4 __thiscall testing::TestInfo::increment_death_test_count(TestInfo *this)

{
  undefined4 uVar1;

  uVar1 = TestResult::increment_death_test_count((TestResult *)(this + 0x60));
  return uVar1;
}
