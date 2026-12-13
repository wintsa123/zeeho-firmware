// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000988be
// 地址：0x988be
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000988be(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
