// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02d4c92e
// 地址：0x2d4c92e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d4c92e(void)

{
  char cVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = **(int **)(unaff_gp + -0x25c8);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c),0xffffffff);
  cVar1 = *(char *)(iVar2 + 0xa5);
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  if (cVar1 != '\0') {
    *(char *)(iVar2 + 0x5a) = cVar1;
    *(char *)(iVar2 + 0x5b) = cVar1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x1c));
  return cVar1 != '\0';
}
