// 功能：功能未能确认；可见循环处理逻辑。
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
