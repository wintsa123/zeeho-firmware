// 功能：CRC32C shash 初始化：从算法对象默认初值字段（+0x80）取出初始 CRC，写入 shash 上下文（+0x40），返回 0。
// 名称：chksum_init
// 地址：0xc050fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_init(int *param_1)

{
  param_1[0x10] = *(int *)(*param_1 + 0x80);
  return 0;
}
