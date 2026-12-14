// 功能：内部函数：作为内部辅助例程执行数据处理；调用 driver_CsrQueueMsgStore、CsrAbcspBgintSend。
// 名称：FUN_000326f8
// 地址：0x326f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000326f8(undefined4 param_1)

{
  driver_CsrQueueMsgStore(&CsrAbcspQStart,param_1);
  CsrAbcspBgintSend();
  return;
}
