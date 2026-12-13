// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e3528e
// 地址：0x2e3528e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3528e(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    pcVar1 = "[TCON][%s:%d] NULL pointer parameter\n";
    uVar2 = 0x252;
  }
  else {
    if (*(int *)(unaff_gp + 0x7f4) != 0) {
      FUN_ram_02d10ba6(param_1,*(int *)(unaff_gp + 0x7f4),0x460);
      return;
    }
    pcVar1 = "[TCON][%s:%d] must run SPI_cfg_set first.\n";
    uVar2 = 600;
  }
  FUN_ram_02e6869e(pcVar1,"Hal_TCON_SPI_cfg_get",uVar2);
  return;
}
