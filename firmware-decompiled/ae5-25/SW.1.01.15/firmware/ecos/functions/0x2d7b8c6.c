// 功能：功能未能确认；调用 FUN_ram_02d1b4fc、FUN_ram_02e6869e。
// 名称：FUN_ram_02d7b8c6
// 地址：0x2d7b8c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b8c6(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d1b4fc(0x18000);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x27a,"_CDDA_Rip_MallocMem")
    ;
    return 0xfffffffb;
  }
  FUN_ram_02d10b6c(iVar1,0,0x18000);
  *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 8) = iVar1;
  return 0;
}
