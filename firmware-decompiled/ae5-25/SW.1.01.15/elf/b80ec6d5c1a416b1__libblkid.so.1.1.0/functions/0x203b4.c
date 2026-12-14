// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_partlist_numof_partitions、blkid_partlist_get_partition、blkid_partition_get_start，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000203b4
// 地址：0x203b4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000203b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;

  iVar1 = blkid_partlist_numof_partitions();
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      uVar2 = blkid_partlist_get_partition(param_1,iVar3);
      iVar3 = iVar3 + 1;
      lVar4 = blkid_partition_get_start();
      if (lVar4 == CONCAT44(param_4,param_3)) {
        return uVar2;
      }
    } while (iVar1 != iVar3);
  }
  return 0;
}
