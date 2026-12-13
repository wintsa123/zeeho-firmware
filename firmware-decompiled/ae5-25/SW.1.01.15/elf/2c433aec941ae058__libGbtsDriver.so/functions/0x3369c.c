// 功能：功能未能确认；可见对 CsrAbcspTxSlipFlush 的调用。
// 名称：CsrAbcspPumpTxMsgs
// 地址：0x3369c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrAbcspPumpTxMsgs(void)

{
  undefined4 uVar1;

  uVar1 = FUN_000330a4();
  CsrAbcspTxSlipFlush();
  return uVar1;
}
