// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::Environment*const&>
// 地址：0xcc562
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment* const& std::forward<testing::Environment*
   const&>(std::remove_reference<testing::Environment* const&>::type&) */

Environment ** std::forward<testing::Environment*const&>(type *param_1)

{
  return (Environment **)param_1;
}
