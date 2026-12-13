// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：blkid_partition_get_size
// 地址：0x203f8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_partition_get_size(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}
