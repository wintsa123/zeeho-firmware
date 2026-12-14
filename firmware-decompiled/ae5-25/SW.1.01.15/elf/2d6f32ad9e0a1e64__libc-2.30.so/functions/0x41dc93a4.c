// 功能：实现 _obstack_memory_used：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_obstack_memory_used
// 地址：0x41dc93a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _obstack_memory_used(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar2 = *piVar3 - (int)piVar3;
    piVar3 = (int *)piVar3[1];
    iVar1 = iVar1 + iVar2;
  } while (piVar3 != (int *)0x0);
  return iVar1;
}
