// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009eeb0
// 地址：0x9eeb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009eeb0(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
