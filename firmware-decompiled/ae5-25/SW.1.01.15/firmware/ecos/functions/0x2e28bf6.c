// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e28bf6
// 地址：0x2e28bf6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28bf6(void)

{
  code *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x180);
  (*pcVar1)(pcVar1);
  return;
}
