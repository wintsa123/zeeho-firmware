// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e3808
// 地址：0xe3808
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

longlong FUN_000e3808(void)

{
  int local_18;
  int local_14;

  FUN_000e2a6c(&local_18,0,8);
  software_interrupt(0);
  return (longlong)local_18 * 1000000000 + (longlong)(local_14 * 1000);
}
