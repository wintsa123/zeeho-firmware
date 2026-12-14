// 功能：构造失败的 AssertionResult（无附加消息）。
// 名称：AssertionFailure
// 地址：0xa059e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionFailure() */

testing * __thiscall testing::AssertionFailure(testing *this)

{
  bool local_9;

  local_9 = false;
  AssertionResult::AssertionResult<bool>((AssertionResult *)this,&local_9,(type *)0x0);
  return this;
}
