// 功能：功能未能确认；通过 piVar2[1] + 0x10 处的函数指针间接调用。
// 名称：FUN_41e254c4
// 地址：0x41e254c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e254c4(void)

{
  int iVar1;
  int *piVar2;
  int *__ptr;

  iVar1 = FUN_41e25938();
  __ptr = *(int **)(iVar1 + 0xa4);
  if (__ptr == (int *)0x0) {
    return;
  }
  piVar2 = (int *)*__ptr;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x20) + 0x10))(iVar1);
      piVar2 = (int *)*__ptr;
    }
    (**(code **)(piVar2[1] + 0x10))();
  }
  free(__ptr);
  return;
}
