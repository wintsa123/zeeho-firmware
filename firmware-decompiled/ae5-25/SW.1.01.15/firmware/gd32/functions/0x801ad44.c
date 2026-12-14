// 功能：RS485 发送回调（表项 0x805be7c）。将车辆字段写入输出偏移 2 起的位域，保留首个目标字节的最高位。
// 名称：FUN_0801ad44
// 地址：0x801ad44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801ad44(int param_1)

{
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x80 | DAT_200010ff & 0x7f;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 7 | (DAT_20001101 & 3) << 3 | DAT_20001100 << 5;
  return 1;
}
