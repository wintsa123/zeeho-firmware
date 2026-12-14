// 功能：内嵌驱动 0x226f8，把传入消息存入 CsrAbcspQStart 队列，再发出 ABCSP 后台处理通知。
// 名称：FUN_00343c16
// 地址：0x343c16
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x326f8。
void FUN_00343c16(undefined4 param_1)

{
  driver_CsrQueueMsgStore(&CsrAbcspQStart,param_1);
  CsrAbcspBgintSend();
  return;
}
