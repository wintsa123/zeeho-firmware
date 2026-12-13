// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e73cd8
// 地址：0x2e73cd8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e73cd8(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x7178);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    pcVar1 = *(code **)(unaff_gp + 0x717c + iVar2 * 4);
    (*pcVar1)(pcVar1);
  }
  return;
}
