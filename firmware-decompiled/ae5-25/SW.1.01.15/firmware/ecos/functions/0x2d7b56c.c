// 功能：功能未能确认；可见将 1 写入 puVar2 偏移 4 处的操作。
// 名称：FUN_ram_02d7b56c
// 地址：0x2d7b56c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b56c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_gp;

  *(undefined1 *)(*(int *)(unaff_gp + -0x1ccc) + 0x3c) = 0;
  iVar1 = FUN_ram_02e650ec();
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(unaff_gp + -0x1ccc);
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 4) = 1;
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_cdg.c",0x21b,"_CDDA_CDG_Stop");
  return 0xffffffff;
}
