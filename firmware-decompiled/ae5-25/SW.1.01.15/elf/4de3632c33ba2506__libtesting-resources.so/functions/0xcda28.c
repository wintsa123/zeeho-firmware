// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
// 地址：0xcda28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::TestPartResult*>
   std::__make_move_if_noexcept_iterator<testing::TestPartResult,
   std::move_iterator<testing::TestPartResult*> >(testing::TestPartResult*) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
          (TestPartResult *param_1)

{
  undefined4 local_c;

  move_iterator<testing::TestPartResult*>::move_iterator
            ((move_iterator<testing::TestPartResult*> *)&local_c,param_1);
  return local_c;
}
