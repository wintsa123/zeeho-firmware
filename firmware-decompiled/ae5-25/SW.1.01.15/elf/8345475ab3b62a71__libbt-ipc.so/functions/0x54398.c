// 功能：向缓冲区指定偏移写入大端24位整数。
// 名称：big_endian_store_24
// 地址：0x54398
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void big_endian_store_24(int param_1,int param_2,undefined4 param_3)

{
  *(char *)(param_1 + param_2) = (char)((uint)param_3 >> 0x10);
  *(char *)(param_1 + (param_2 + 1U & 0xffff)) = (char)((uint)param_3 >> 8);
  *(char *)(param_1 + (param_2 + 2U & 0xffff)) = (char)param_3;
  return;
}
