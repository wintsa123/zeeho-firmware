// 功能：功能未能确认；可见将 param_2 写入 DAT_001386a0 的操作。
// 名称：driver_CsrUartDrvRegister
// 地址：0x28590
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrUartDrvRegister(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  DAT_001386a0 = param_2;
  DAT_0013132c = param_3;
  return;
}
