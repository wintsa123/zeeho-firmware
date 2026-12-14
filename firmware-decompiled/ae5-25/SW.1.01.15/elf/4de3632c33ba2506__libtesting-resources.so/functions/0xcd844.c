// 功能：将 vector<char*> 的 [first,last) 从尾部向前移动构造/赋值到以 result 结尾的目标区间。
// 名称：move_backward<char**,char**>
// 地址：0xcd844
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::move_backward<char**, char**>(char**, char**, char**) */

char ** std::move_backward<char**,char**>(char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;
  char **ppcVar2;

  ppcVar1 = __miter_base<char**>(param_1);
  ppcVar2 = __miter_base<char**>(param_2);
  ppcVar1 = __copy_move_backward_a2<true,char**,char**>(ppcVar1,ppcVar2,param_3);
  return ppcVar1;
}
