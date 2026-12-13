// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<true,char**,char**>
// 地址：0xd18f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::__copy_move_backward_a<true, char**, char**>(char**, char**, char**) */

char ** std::__copy_move_backward_a<true,char**,char**>
                  (char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = __copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<char*>
                      (param_1,param_2,param_3);
  return ppcVar1;
}
