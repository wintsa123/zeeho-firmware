// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009c39c
// 地址：0x9c39c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c39c(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
