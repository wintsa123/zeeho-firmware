// 功能：内嵌驱动 0x20770 CsrAbcspCrcBlock，初始化 ABCSP 的 CRC 状态，处理输入块并调用 CsrAbcspCrcReverse 反转结果。
// 名称：FUN_00341c8e
// 地址：0x341c8e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x30770。
void FUN_00341c8e(undefined4 param_1,undefined4 param_2)

{
  undefined2 local_12;

  CsrAbcspCrcInit(&local_12);
  CsrAbcspCrcUpdate(&local_12,param_1,param_2);
  CsrAbcspCrcReverse(local_12);
  return;
}
