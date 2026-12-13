// 功能：将调用转交给 CsrAbcspRegisterUartHandle，不传入参数。
// 名称：Driver_CsrTmBlueCoreRegisterUartHandleBcsp
// 地址：0x32768
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void Driver_CsrTmBlueCoreRegisterUartHandleBcsp(void)

{
  CsrAbcspRegisterUartHandle();
  return;
}
