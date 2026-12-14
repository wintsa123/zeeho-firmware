// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 testing::Environment* 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
// 地址：0xd1294
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d12aa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::uninitialized_copy<std::move_iterator<testing::Environment**>,
   testing::Environment**>(std::move_iterator<testing::Environment**>,
   std::move_iterator<testing::Environment**>, testing::Environment**) */

Environment **
std::uninitialized_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Environment **ppEVar1;

  ppEVar1 = __uninitialized_copy<true>::
            __uninit_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
                      (param_1,param_2,param_3);
  return ppEVar1;
}
