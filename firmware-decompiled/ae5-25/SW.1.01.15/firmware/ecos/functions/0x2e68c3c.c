// 功能：功能未能确认；调用 FUN_ram_02e6d34a。
// 名称：FUN_ram_02e68c3c
// 地址：0x2e68c3c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c3c(void)

{
  int unaff_gp;

  do {
    *(int *)(unaff_gp + 0x37c0) = *(int *)(unaff_gp + 0x37c0) + 1;
    FUN_ram_02e6d34a(*(undefined4 *)(unaff_gp + 0x37c0));
  } while( true );
}
