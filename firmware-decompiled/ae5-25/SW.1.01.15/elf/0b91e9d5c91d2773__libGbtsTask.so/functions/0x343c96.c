// 功能：内嵌驱动 0x22778 CsrAbcspUartBytesSend，从 ABCSP 实例中取出 UART 句柄，提交指定字节串并在栈上接收实际发送长度。
// 名称：FUN_00343c96
// 地址：0x343c96
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x32778。
void FUN_00343c96(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [4];

  driver_CsrUartDrvTx(CsrAbcspInstanceData._4452_4_,param_1,param_2,auStack_c);
  return;
}
