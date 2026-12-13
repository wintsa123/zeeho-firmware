// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5c 处的操作。
// 名称：blkid_probe_set_superblocks_flags
// 地址：0x25eec
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_set_superblocks_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return 0;
}
