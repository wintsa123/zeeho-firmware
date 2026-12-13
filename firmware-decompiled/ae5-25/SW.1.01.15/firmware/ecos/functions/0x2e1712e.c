// 功能：功能未能确认；调用 FUN_ram_02d9c2a4。
// 名称：FUN_ram_02e1712e
// 地址：0x2e1712e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1712e(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x1ff5c) == 0) {
    FUN_ram_02d9c2a4(param_1,*(undefined4 *)(unaff_gp + 0x1ff64),90000,
                     *(undefined4 *)(unaff_gp + 0x1ff60));
    return;
  }
  return;
}
