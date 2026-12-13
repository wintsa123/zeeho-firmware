// 功能：功能未能确认；可见对 CsrAbcspCancelBcspTimer、CsrAbcspStartBcspTimer 的调用。
// 名称：FUN_00032884
// 地址：0x32884
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00032884(void)

{
  CsrAbcspCancelBcspTimer();
  CsrAbcspStartBcspTimer();
  return;
}
