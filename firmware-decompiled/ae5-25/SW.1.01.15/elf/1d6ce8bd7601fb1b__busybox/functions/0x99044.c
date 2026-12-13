// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00099044
// 地址：0x99044
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099044(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
