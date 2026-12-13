// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x90 处的操作。
// 名称：blkid_probe_enable_partitions
// 地址：0x1f884
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_enable_partitions(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return 0;
}
