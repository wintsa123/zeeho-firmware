// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<char*>
// 地址：0xd2d48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* char** std::__copy_move_backward<true, true,
   std::random_access_iterator_tag>::__copy_move_b<char*>(char* const*, char* const*, char**) */

char ** std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<char*>
                  (char **param_1,char **param_2,char **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
