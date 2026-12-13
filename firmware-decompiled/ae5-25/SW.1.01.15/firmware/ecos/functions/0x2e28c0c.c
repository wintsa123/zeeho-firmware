// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e28c0c
// 地址：0x2e28c0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28c0c(void)

{
  code *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xba8);
  (*pcVar1)(0,pcVar1);
  return;
}
