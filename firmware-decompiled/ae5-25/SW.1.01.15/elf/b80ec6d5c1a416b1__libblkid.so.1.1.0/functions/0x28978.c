// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：blkid_topology_get_dax
// 地址：0x28978
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_topology_get_dax(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
