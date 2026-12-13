// 功能：功能未能确认。
// 名称：blkid_partlist_get_partition
// 地址：0x200e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_partlist_get_partition(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) {
    return 0;
  }
  return param_2 * 0xf8 + *(int *)(param_1 + 0x10);
}
