// 功能：把 vector<testing::TestSuite*> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
// 地址：0xcd1ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cd1de */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__uninitialized_move_if_noexcept_a<testing::TestSuite**,
   testing::TestSuite**, std::allocator<testing::TestSuite*> >(testing::TestSuite**,
   testing::TestSuite**, testing::TestSuite**, std::allocator<testing::TestSuite*>&) */

TestSuite **
std::
__uninitialized_move_if_noexcept_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  undefined4 uVar1;
  TestSuite **ppTVar2;

  __make_move_if_noexcept_iterator<testing::TestSuite*,std::move_iterator<testing::TestSuite**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::TestSuite*,std::move_iterator<testing::TestSuite**>>
                    (param_2);
  ppTVar2 = __uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
                      (uVar1,uVar1,param_3,param_4);
  return ppTVar2;
}
