// 功能：重新读取分区的核心函数：检查 CAP_SYS_ADMIN 后调用 rescan_partitions 重新扫描设备分区表。
// 名称：__blkdev_reread_part
// 地址：0xc0523538
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __blkdev_reread_part(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x48);
  if ((((-1 < *(int *)(iVar3 + 0x214) << 0x19) && (*(int *)(iVar3 + 8) < 2)) ||
      (*(int *)(iVar3 + 0x214) << 0x16 < 0)) || (*(int *)(param_1 + 0x34) != param_1)) {
    return 0xffffffea;
  }
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  uVar2 = rescan_partitions(iVar3,param_1);
  return uVar2;
}
