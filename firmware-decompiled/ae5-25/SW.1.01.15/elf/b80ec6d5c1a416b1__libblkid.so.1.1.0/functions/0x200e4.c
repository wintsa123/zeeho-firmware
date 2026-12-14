// 功能：实现 blkid_partlist_get_partition：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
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
