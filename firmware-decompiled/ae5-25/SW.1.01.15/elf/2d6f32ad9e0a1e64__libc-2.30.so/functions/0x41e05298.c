// 功能：实现 remque：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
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
