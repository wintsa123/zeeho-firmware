// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestProperty>
// 地址：0xd4098
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty&&
   std::forward<testing::TestProperty>(std::remove_reference<testing::TestProperty>::type&) */

TestProperty * std::forward<testing::TestProperty>(type *param_1)

{
  return (TestProperty *)param_1;
}
