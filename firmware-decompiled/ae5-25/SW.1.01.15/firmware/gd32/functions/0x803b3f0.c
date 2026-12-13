// 功能：功能未能确认；引用 0x20009a7c；检查 *(int *)(iVar2 * 8 + 0x20009a60) == 1。
// 名称：FUN_0803b3f0
// 地址：0x803b3f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b3f0(void)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)&DAT_20009a7c;
  iVar2 = 0;
  do {
    if (*(int *)(iVar2 * 8 + 0x20009a60) == 1) {
      if (*puVar1 < 0x13) {
        *puVar1 = *puVar1 + 1;
      }
      else {
        *puVar1 = 0;
        *(int *)(iVar2 * 8 + 0x20009a5c) = *(int *)(iVar2 * 8 + 0x20009a5c) + 1;
      }
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 4);
  return;
}
