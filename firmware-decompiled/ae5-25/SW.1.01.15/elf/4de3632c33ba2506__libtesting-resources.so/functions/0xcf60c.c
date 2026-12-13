// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<testing::Environment*,std::move_iterator<testing::Environment**>>
// 地址：0xcf60c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::Environment**>
   std::__make_move_if_noexcept_iterator<testing::Environment*,
   std::move_iterator<testing::Environment**> >(testing::Environment**) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::Environment*,std::move_iterator<testing::Environment**>>
          (Environment **param_1)

{
  undefined4 local_c;

  move_iterator<testing::Environment**>::move_iterator
            ((move_iterator<testing::Environment**> *)&local_c,param_1);
  return local_c;
}
