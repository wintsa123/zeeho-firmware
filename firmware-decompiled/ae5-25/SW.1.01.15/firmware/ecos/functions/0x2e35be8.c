// 功能：功能未能确认；调用 FUN_ram_02e35b62。
// 名称：FUN_ram_02e35be8
// 地址：0x2e35be8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35be8(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2015c) == 2) {
    FUN_ram_02e35b62(*(undefined4 *)(unaff_gp + 0x20160));
    return;
  }
  return;
}
