// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000245d0
// 地址：0x245d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000245d0(void)

{
  close(DAT_00131284);
  DAT_00131284 = 0xffffffff;
  return;
}
