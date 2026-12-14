// 功能：内嵌驱动 0x23718 CsrAbcspTxMsgDone，发送完成后取出消息首字段的缓冲指针并交给 driver_CsrPmemFree 释放。
// 名称：FUN_00344c36
// 地址：0x344c36
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x33718。
void FUN_00344c36(undefined4 *param_1)

{
  driver_CsrPmemFree(*param_1);
  return;
}
