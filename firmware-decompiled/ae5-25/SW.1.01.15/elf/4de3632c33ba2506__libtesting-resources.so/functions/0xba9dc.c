// 功能：返回表达式 *(int *)this == 2 的值。
// 名称：fatally_failed
// 地址：0xba9dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::fatally_failed() const */

bool __thiscall testing::TestPartResult::fatally_failed(TestPartResult *this)

{
  return *(int *)this == 2;
}
