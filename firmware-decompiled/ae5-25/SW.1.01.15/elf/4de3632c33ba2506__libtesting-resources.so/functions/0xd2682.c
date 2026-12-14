// 功能：对可平凡拷贝的 TestInfo* 区间调用 std::copy 搬入未初始化目标并返回尾指针（源为 move_iterator<TestInfo**>）。
// 名称：__uninit_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
// 地址：0xd2682
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d2694 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::TestInfo**
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<testing::TestInfo**>,
   testing::TestInfo**>(std::move_iterator<testing::TestInfo**>,
   std::move_iterator<testing::TestInfo**>, testing::TestInfo**) */

TestInfo **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
