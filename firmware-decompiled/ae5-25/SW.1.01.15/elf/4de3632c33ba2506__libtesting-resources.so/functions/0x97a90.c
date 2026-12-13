// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
// 地址：0x97a90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Environment **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>(void)

{
  Environment **ppEVar1;

  ppEVar1 = __uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>();
  return ppEVar1;
}
