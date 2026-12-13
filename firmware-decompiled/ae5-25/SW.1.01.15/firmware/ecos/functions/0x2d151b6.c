// 功能：功能未能确认；调用 FUN_ram_02d19f98、FUN_ram_02d1a0f2。
// 名称：FUN_ram_02d151b6
// 地址：0x2d151b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d151b6(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02d19f98("Disc Auto Play Thread");
  *(undefined4 *)(unaff_gp + -0x1ad0c) = uVar1;
  iVar2 = FUN_ram_02d1a0f2();
  if (iVar2 != 0) {
    FUN_ram_02e6869e("Disc_Main Task create failed.\n");
  }
  return;
}
