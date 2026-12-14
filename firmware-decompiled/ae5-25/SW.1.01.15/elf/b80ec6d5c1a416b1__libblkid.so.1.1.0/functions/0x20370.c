// 功能：实现 blkid_partlist_get_partition_by_partno：查询、读取或获取所需数据；调用 blkid_partlist_numof_partitions、blkid_partlist_get_partition、blkid_partition_get_partno，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：blkid_partlist_get_partition_by_partno
// 地址：0x20370
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_partlist_get_partition_by_partno(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = blkid_partlist_numof_partitions();
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      uVar2 = blkid_partlist_get_partition(param_1,iVar4);
      iVar4 = iVar4 + 1;
      iVar3 = blkid_partition_get_partno();
      if (iVar3 == param_2) {
        return uVar2;
      }
    } while (iVar1 != iVar4);
  }
  return 0;
}
