// 功能：通过过程链接表转发对 std::__copy_move_backward_a2 的调用。
// 名称：__copy_move_backward_a2<true,char**,char**>
// 地址：0x96124
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__copy_move_backward_a2<true,char**,char**>
                  (char **param_1,char **param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = __copy_move_backward_a2<true,char**,char**>(param_1,param_2,param_3);
  return ppcVar1;
}
