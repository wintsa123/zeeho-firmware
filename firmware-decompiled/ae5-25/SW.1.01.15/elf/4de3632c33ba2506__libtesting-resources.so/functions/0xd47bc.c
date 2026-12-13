// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,int*,int*>
// 地址：0xd47bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_move_a2<true, int*, int*>(int*, int*, int*) */

int * std::__copy_move_a2<true,int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  piVar1 = __niter_base<int*>(param_1);
  piVar2 = __niter_base<int*>(local_18);
  piVar3 = __niter_base<int*>(local_1c);
  piVar1 = __copy_move_a<true,int*,int*>(piVar1,piVar2,piVar3);
  piVar1 = __niter_wrap<int*>(&local_1c,piVar1);
  return piVar1;
}
