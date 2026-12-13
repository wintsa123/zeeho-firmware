// 功能：功能未能确认；函数体调用了 FUN_0002ad6c、FUN_0002aa6c。
// 名称：CsrH4MsgPump
// 地址：0x2af04
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4MsgPump(void)

{
  if (CsrH4Inst[0x48] != '\0') {
    CsrH4Inst[0x48] = CsrH4Inst[0x48] + -1;
    FUN_0002ad6c();
  }
  if (CsrH4Inst[0x48] != '\0') {
    FUN_0002aa6c();
  }
  return;
}
