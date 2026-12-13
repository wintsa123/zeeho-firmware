// 功能：功能未能确认；引用 0x2000168c；检查 iVar1 != 0xffff。
// 名称：FUN_0801d874
// 地址：0x801d874
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d874(void)

{
  int iVar1;

  iVar1 = FUN_0801d754();
  if (iVar1 != 0xffff) {
    *(undefined1 *)(_DAT_2000168c + iVar1) = 0;
  }
  return;
}
