// 功能：功能未能确认；可见调用方 CsrH4MsgSend。
// 名称：FUN_0002aa94
// 地址：0x2aa94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002aa94(void)

{
  CsrH4Inst[0x48] = CsrH4Inst[0x48] + '\x01';
  FUN_0002aa6c();
  return;
}
