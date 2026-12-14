// 功能：对可平凡拷贝的 Environment* 区间调用 std::copy 搬入未初始化目标并返回尾指针（源为 move_iterator<Environment**>）。
// 名称：__uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
// 地址：0xd2902
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d2914 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::Environment**
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<testing::Environment**>,
   testing::Environment**>(std::move_iterator<testing::Environment**>,
   std::move_iterator<testing::Environment**>, testing::Environment**) */

Environment **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Environment **ppEVar1;

  ppEVar1 = copy<std::move_iterator<testing::Environment**>,testing::Environment**>
                      (param_1,param_2,param_3);
  return ppEVar1;
}
