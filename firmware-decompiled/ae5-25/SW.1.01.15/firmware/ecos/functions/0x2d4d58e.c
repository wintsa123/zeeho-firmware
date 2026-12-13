// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x59 处的操作。
// 名称：FUN_ram_02d4d58e
// 地址：0x2d4d58e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4d58e(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x25c4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x292,"_DVD_PGC_UnsetUOInProgress");
    return;
  }
  if (*(char *)(iVar1 + 0x59) == '\0') {
    *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffffffe;
    return;
  }
  *(undefined1 *)(iVar1 + 0x59) = 0;
  return;
}
