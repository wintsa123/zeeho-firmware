// 功能：功能未能确认。
// 名称：remque
// 地址：0x41e05298
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void remque(void *__elem)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)__elem;
  piVar2 = *(int **)((int)__elem + 4);
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = piVar2;
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar1;
  }
  return;
}
