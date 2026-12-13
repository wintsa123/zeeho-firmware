// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02e472a8。
// 名称：FUN_ram_02d7bf1c
// 地址：0x2d7bf1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bf1c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(char *)(*(int *)(unaff_gp + -0x1e1f4) + 0x43) == '\0') {
    FUN_ram_02e6869e("[CDDA_RIP]init encode BR \t [%d]\n",
                     *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0xb4));
    FUN_ram_02e472a8(10,0x6001,0);
    FUN_ram_02e472a8(0xc,4,0);
    FUN_ram_02e472a8(0xd,4,0);
    FUN_ram_02e485b8(4);
    iVar2 = *(int *)(unaff_gp + -0x1e1f4);
    uVar1 = FUN_ram_02e484da(4);
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    iVar2 = *(int *)(unaff_gp + -0x1e1f4);
    uVar1 = FUN_ram_02e48576(4);
    *(undefined4 *)(iVar2 + 0x3c) = uVar1;
    FUN_ram_02e6869e("[CDDA_RIP]pbEnBufStart \t [%x]\n",
                     *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x38));
    FUN_ram_02e6869e("[CDDA_RIP]sdEnBufSize  \t [%d]\n",
                     *(uint *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c) >> 10);
    *(undefined1 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x43) = 1;
  }
  else {
    FUN_ram_02e472a8(0xc,4,0);
    FUN_ram_02e472a8(0xd,4,0);
    FUN_ram_02e485b8(4);
  }
  return 0;
}
