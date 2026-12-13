// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<testing::TestInfo*>
// 地址：0xd4c5e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo** std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<testing::TestInfo*>(testing::TestInfo* const*,
   testing::TestInfo* const*, testing::TestInfo**) */

TestInfo **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestInfo*>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
