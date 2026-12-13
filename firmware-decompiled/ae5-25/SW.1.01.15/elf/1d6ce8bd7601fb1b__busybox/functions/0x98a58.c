// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00098a58
// 地址：0x98a58
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00098a58(void)

{
  int iVar1;

  software_interrupt(0);
  iVar1 = FUN_000850cc();
  if (-1 < iVar1) {
    iVar1 = 0x14 - iVar1;
  }
  return iVar1;
}
