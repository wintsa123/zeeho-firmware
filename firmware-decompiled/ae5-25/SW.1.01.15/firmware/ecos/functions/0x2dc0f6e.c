// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 0x10 处的操作。
// 名称：FUN_ram_02dc0f6e
// 地址：0x2dc0f6e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc0f6e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0xaf8));
  if ((param_1 < 1) || (*(int *)(unaff_gp + -0xaf4) != param_1)) {
    iVar4 = -1;
  }
  else {
    iVar1 = *(int *)(unaff_gp + -0xaf4) + -1;
    puVar3 = (undefined1 *)(unaff_gp + 0x1d318 + iVar1 * 0x28);
    iVar4 = FUN_ram_02e6ecc0(*(undefined4 *)(puVar3 + 0x20));
    if (-1 < iVar4) {
      *puVar3 = 0x30;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined4 *)(puVar3 + 0x18) = 0;
      *(undefined4 *)(puVar3 + 0x20) = 0;
      *(undefined4 *)(puVar3 + 0x14) = 0;
      *(undefined4 *)(puVar3 + 0xc) = 0;
      *(undefined4 *)(puVar3 + 0x1c) = 0;
      *(undefined4 *)(unaff_gp + -0xaf4 + iVar1 * 4) = 0;
    }
  }
  if (*(char *)(unaff_gp + -0x20108) == '\0') {
    iVar1 = FUN_ram_02d746e6(2,0,0);
    if (-1 < iVar1) goto LAB_ram_02dc1018;
    uVar2 = 0xff;
  }
  else {
    iVar1 = FUN_ram_02d74a96(2,0,0);
    if (-1 < iVar1) goto LAB_ram_02dc1018;
    uVar2 = 0xfa;
  }
  FUN_ram_02e6869e("[%s] [%d] CSS Mode Disable Fail\n","PE_DVD_CloseVOBFile",uVar2);
LAB_ram_02dc1018:
  FUN_ram_02d74a8a();
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0xaf8));
  return iVar4;
}
