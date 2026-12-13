// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00024eec
// 地址：0x24eec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024eec(void)

{
  DAT_00133270 = 0;
  close(DAT_00131318);
  DAT_00131318 = 0xffffffff;
  return;
}
