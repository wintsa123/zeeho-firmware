// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41deee5c
// 地址：0x41deee5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41deee5c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < *param_1) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      free(*(void **)(param_1[2] + iVar2 + 0x14));
      iVar1 = param_1[2] + iVar2;
      iVar2 = iVar2 + 0x18;
      free(*(void **)(iVar1 + 8));
    } while (iVar3 < *param_1);
  }
  free((void *)param_1[2]);
  return;
}
