// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::TestProperty>
// 地址：0x9b114
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestProperty * std::forward<testing::TestProperty>(type *param_1)

{
  TestProperty *pTVar1;

  pTVar1 = forward<testing::TestProperty>(param_1);
  return pTVar1;
}
