// 功能：功能未能确认；调用 FUN_ram_02e6a634、FUN_ram_02e6a7e0。
// 名称：FUN_ram_02e6a66c
// 地址：0x2e6a66c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a66c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02e6a634("/dev/ttydiag",1,0,0);
  iVar2 = unaff_gp + 0x5e08;
  FUN_ram_02e6a7e0(iVar2,uVar1,1,0,0,0xfffffffc,0x100,0);
  FUN_ram_02e6d352(FUN_ram_02e6a520,iVar2,unaff_gp + -0x1e63c);
  *(int *)(unaff_gp + 0x5dec) = iVar2;
  return;
}
