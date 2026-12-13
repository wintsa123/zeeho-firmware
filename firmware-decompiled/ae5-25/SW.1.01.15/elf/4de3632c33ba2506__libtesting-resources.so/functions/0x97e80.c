// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
// 地址：0x97e80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestEventListener **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>(void)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __uninit_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
                      ();
  return ppTVar1;
}
