// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::TestEventListener*const&>
// 地址：0xcc356
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener* const& std::forward<testing::TestEventListener*
   const&>(std::remove_reference<testing::TestEventListener* const&>::type&) */

TestEventListener ** std::forward<testing::TestEventListener*const&>(type *param_1)

{
  return (TestEventListener **)param_1;
}
