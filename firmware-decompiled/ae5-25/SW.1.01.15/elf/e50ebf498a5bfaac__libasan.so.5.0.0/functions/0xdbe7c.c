// 功能：功能未能确认；可见调用方 pthread_create。
// 名称：FUN_000dbe7c
// 地址：0xdbe7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbe7c(void)

{
  int iVar1;

  iVar1 = FUN_000d6180();
  if ((iVar1 == 0) || (*(int **)(iVar1 + 0x80) == (int *)0x0)) {
    return 0xffffff;
  }
  return *(undefined4 *)(**(int **)(iVar1 + 0x80) + 4);
}
