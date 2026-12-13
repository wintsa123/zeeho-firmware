// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00098c80
// 地址：0x98c80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098c80(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
