// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00014040
// 地址：0x14040
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00014040(void)

{
  if (DAT_0003f784 != (void *)0x0) {
    free(DAT_0003f784);
    DAT_0003f784 = (void *)0x0;
  }
  return;
}
