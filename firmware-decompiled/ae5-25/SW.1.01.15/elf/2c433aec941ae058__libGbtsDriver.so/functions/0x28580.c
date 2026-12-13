// 功能：将 param_1 写入 DAT_001385fc。
// 名称：CsrUartDrvSetResetBaudrate
// 地址：0x28580
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrUartDrvSetResetBaudrate(undefined4 param_1)

{
  DAT_001385fc = param_1;
  return;
}
