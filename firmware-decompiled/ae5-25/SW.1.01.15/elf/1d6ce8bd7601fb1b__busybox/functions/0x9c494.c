// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009c494
// 地址：0x9c494
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c494(int param_1)

{
  FUN_0009c492(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  FUN_000850cc();
  return;
}
