// 功能：noop 电梯派发请求：若 fifo 非空则取首个请求调用 elv_dispatch_sort 派发并返回 1，否则返回 0。
// 名称：noop_dispatch
// 地址：0xc052b454
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noop_dispatch(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 4);
  piVar1 = (int *)*piVar3;
  if (piVar3 == piVar1 || piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *piVar1 = (int)piVar1;
  piVar1[1] = (int)piVar1;
  elv_dispatch_sort(param_1);
  return 1;
}
