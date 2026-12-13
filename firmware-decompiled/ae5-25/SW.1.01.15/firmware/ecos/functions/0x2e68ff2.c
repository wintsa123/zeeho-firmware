// 功能：功能未能确认；可见将 0x10 写入 iVar1 偏移 0x4c 处的操作。
// 名称：FUN_ram_02e68ff2
// 地址：0x2e68ff2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68ff2(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + 0x3880);
  puVar2 = (undefined4 *)(iVar1 + 0xb0);
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(puVar2[1]);
    }
    puVar2 = puVar2 + 2;
  } while (puVar2 != (undefined4 *)(iVar1 + 0xf0));
  FUN_ram_02e687b2();
  FUN_ram_02e68c84();
  if (*(int *)(iVar1 + 0x4c) != 0x10) {
    *(undefined4 *)(iVar1 + 0x4c) = 0x10;
    FUN_ram_02e695a6(unaff_gp + 0x37f8,iVar1);
  }
  FUN_ram_02e698c2(*(undefined4 *)(unaff_gp + -0x1e674));
  return;
}
