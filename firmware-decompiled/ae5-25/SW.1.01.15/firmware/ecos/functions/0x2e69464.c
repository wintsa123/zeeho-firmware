// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02e69464
// 地址：0x2e69464
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69464(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x37e8) == 0) {
    setgie(0);
    dsb();
    *(undefined4 *)(unaff_gp + 0x37e0) = psw;
    *(undefined4 *)(unaff_gp + 0x37e4) = 1;
  }
  *(int *)(unaff_gp + 0x37e8) = *(int *)(unaff_gp + 0x37e8) + 1;
  return;
}
