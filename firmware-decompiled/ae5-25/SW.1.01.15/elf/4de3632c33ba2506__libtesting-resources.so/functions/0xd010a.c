// 功能：转发到 __uninitialized_copy<false>::__uninit_copy，把源迭代器区间搬到未初始化 testing::TestPartResult 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
// 地址：0xd010a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d0120 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::uninitialized_copy<std::move_iterator<testing::TestPartResult*>,
   testing::TestPartResult*>(std::move_iterator<testing::TestPartResult*>,
   std::move_iterator<testing::TestPartResult*>, testing::TestPartResult*) */

TestPartResult *
std::uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestPartResult *pTVar1;

  pTVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
