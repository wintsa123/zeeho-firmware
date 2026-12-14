// 功能：构造成功的 AssertionResult（无失败消息）。
// 名称：AssertionSuccess
// 地址：0xa057c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionSuccess() */

testing * __thiscall testing::AssertionSuccess(testing *this)

{
  bool local_9;

  local_9 = true;
  AssertionResult::AssertionResult<bool>((AssertionResult *)this,&local_9,(type *)0x0);
  return this;
}
