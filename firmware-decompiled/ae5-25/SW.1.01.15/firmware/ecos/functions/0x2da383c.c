// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d7ffe0。
// 名称：FUN_ram_02da383c
// 地址：0x2da383c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da383c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1defc) == 0x635) {
    FUN_ram_02e6869e("%s caller is 0x%x ---\n","resync_video");
  }
  FUN_ram_02d7ffe0();
  FUN_ram_02da30e2(0);
  return;
}
