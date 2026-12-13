// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：blkid_partlist_numof_partitions
// 地址：0x1fe88
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_partlist_numof_partitions(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
