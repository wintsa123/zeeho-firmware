// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestProperty_const&>
// 地址：0xcb966
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty const& std::forward<testing::TestProperty
   const&>(std::remove_reference<testing::TestProperty const&>::type&) */

TestProperty * std::forward<testing::TestProperty_const&>(type *param_1)

{
  return (TestProperty *)param_1;
}
