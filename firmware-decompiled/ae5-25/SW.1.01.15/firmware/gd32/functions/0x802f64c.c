// 功能：功能未能确认；引用 0x20006c00；检查 (char)piVar2[1] != '\0'。
// 名称：FUN_0802f64c
// 地址：0x802f64c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f64c(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(_DAT_20006c00 + 8) + param_1 * 0x1c);
  if ((char)piVar2[1] != '\0') {
    bVar1 = 0;
    do {
      FUN_0802f278(*(undefined1 *)(*piVar2 + (uint)bVar1),param_2);
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(piVar2 + 1));
  }
  return;
}
