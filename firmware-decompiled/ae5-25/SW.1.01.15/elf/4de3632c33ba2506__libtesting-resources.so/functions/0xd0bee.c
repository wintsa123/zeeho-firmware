// 功能：取得对象地址。
// 名称：__addressof<testing::TestProperty>
// 地址：0xd0bee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__addressof<testing::TestProperty>(testing::TestProperty&) */

TestProperty * std::__addressof<testing::TestProperty>(TestProperty *param_1)

{
  return param_1;
}
