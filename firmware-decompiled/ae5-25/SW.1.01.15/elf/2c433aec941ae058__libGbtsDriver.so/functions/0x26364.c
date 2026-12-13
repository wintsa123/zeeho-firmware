// 功能：将 0 写入 DAT_001385f4。
// 名称：CsrUartDrvClose
// 地址：0x26364
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrUartDrvClose(void)

{
  DAT_001385f4 = 0;
  return;
}
