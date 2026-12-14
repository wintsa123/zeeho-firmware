// 功能：对可平凡拷贝的 TestEventListener* 区间调用 std::copy 搬入未初始化目标并返回尾指针（源为 move_iterator<TestEventListener**>）。
// 名称：__uninit_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
// 地址：0xd2826
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d2838 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::TestEventListener**
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<testing::TestEventListener**>,
   testing::TestEventListener**>(std::move_iterator<testing::TestEventListener**>,
   std::move_iterator<testing::TestEventListener**>, testing::TestEventListener**) */

TestEventListener **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
