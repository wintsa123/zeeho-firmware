// 功能：向缓冲区指定偏移写入小端16位整数。
// 名称：little_endian_store_16
// 地址：0x541dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void little_endian_store_16(int param_1,int param_2,undefined4 param_3)

{
  *(char *)(param_1 + param_2) = (char)param_3;
  *(char *)(param_1 + (param_2 + 1U & 0xffff)) = (char)((uint)param_3 >> 8);
  return;
}
