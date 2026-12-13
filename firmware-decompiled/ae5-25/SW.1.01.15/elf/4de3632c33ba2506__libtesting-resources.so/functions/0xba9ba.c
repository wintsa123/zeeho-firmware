// 功能：返回表达式 *(int *)this == 1 的值。
// 名称：nonfatally_failed
// 地址：0xba9ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::nonfatally_failed() const */

bool __thiscall testing::TestPartResult::nonfatally_failed(TestPartResult *this)

{
  return *(int *)this == 1;
}
