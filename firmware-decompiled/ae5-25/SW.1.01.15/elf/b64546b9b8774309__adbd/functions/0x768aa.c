// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000768aa
// 地址：0x768aa
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000768aa(int *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) != 0) {
    sVar1 = FUN_00076954(iVar2);
    if ((int)sVar1 < 0) {
      return sVar1;
    }
    sVar1 = FUN_00076ac8(iVar2);
    if ((int)sVar1 < 0) {
      return sVar1;
    }
  }
  sVar1 = **(size_t **)(iVar2 + 8);
  if (param_2 != (int *)0x0) {
    memcpy((void *)*param_2,*(void **)(*(int *)(iVar2 + 8) + 4),sVar1);
    *param_2 = *param_2 + sVar1;
  }
  return sVar1;
}
