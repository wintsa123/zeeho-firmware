// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x3cc 处的操作。
// 名称：FUN_ram_02da16ec
// 地址：0x2da16ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da16ec(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1a24);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3cc) = 0;
    *(undefined4 *)(iVar1 + 0x3d0) = 0;
    *(undefined2 *)(iVar1 + 0x3d4) = 0;
  }
  iVar1 = *(int *)(unaff_gp + -0x1a20);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3cc) = 0;
    *(undefined4 *)(iVar1 + 0x3d0) = 0;
    *(undefined2 *)(iVar1 + 0x3d4) = 0;
  }
  return;
}
