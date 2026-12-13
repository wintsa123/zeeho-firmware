// 功能：功能未能确认；调用 FUN_ram_02e6ac52、FUN_ram_02d1acd0。
// 名称：FUN_ram_02d151e0
// 地址：0x2d151e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d151e0(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ad10) != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e749e4,"Disc_MainRoutine",0x7c);
  }
  iVar1 = FUN_ram_02d1acd0("DISC_IF Semaphor",1,0,unaff_gp + -0x1ad10);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e74a24,"Disc_MainRoutine",0x80);
  }
  return;
}
