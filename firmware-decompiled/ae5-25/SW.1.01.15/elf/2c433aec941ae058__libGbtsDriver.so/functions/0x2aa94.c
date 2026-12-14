// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002aa6c。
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
