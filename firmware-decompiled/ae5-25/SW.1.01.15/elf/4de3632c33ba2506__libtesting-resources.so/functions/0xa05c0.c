// 功能：功能未能确认；可见对 AssertionFailure、AssertionResult::AssertionResult 的调用。
// 名称：AssertionFailure
// 地址：0xa05c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionFailure(testing::Message const&) */

testing * __thiscall testing::AssertionFailure(testing *this,Message *param_1)

{
  AssertionResult *pAVar1;
  testing atStack_10 [8];

  AssertionFailure(atStack_10);
  pAVar1 = AssertionResult::operator<<((AssertionResult *)atStack_10,param_1);
  AssertionResult::AssertionResult((AssertionResult *)this,pAVar1);
  AssertionResult::~AssertionResult((AssertionResult *)atStack_10);
  return this;
}
