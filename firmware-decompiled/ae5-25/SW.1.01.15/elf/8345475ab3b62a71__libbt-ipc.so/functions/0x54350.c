// 功能：从缓冲区指定偏移读取大端24位无符号整数。
// 名称：big_endian_read_24
// 地址：0x54350
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint big_endian_read_24(int param_1,int param_2)

{
  return (uint)*(byte *)(param_1 + param_2 + 2) | (uint)*(byte *)(param_1 + param_2) << 0x10 |
         (uint)*(byte *)(param_1 + param_2 + 1) << 8;
}
