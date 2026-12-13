// 功能：功能未能确认；调用 FUN_ram_02e6a5da。
// 名称：FUN_ram_02ddc606
// 地址：0x2ddc606
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc606(void)

{
  char *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2e4) == 0) {
    pcVar1 = "error: empty rumtime.cfg";
  }
  else {
    FUN_ram_02e6a5da("dump the whole rumtime.cfg");
    FUN_ram_02e6a5da("=============================================================");
    FUN_ram_02e6a5da(*(undefined4 *)(unaff_gp + 0x2e4));
    pcVar1 = "=============================================================";
  }
  FUN_ram_02e6a5da(pcVar1);
  return;
}
