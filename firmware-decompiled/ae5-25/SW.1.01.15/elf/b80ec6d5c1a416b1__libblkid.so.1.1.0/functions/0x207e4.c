// 功能：读取并返回 param_1 偏移 0x40 处的字段。
// 名称：blkid_partition_get_flags
// 地址：0x207e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_partition_get_flags(int param_1)

{
  return *(undefined8 *)(param_1 + 0x40);
}
