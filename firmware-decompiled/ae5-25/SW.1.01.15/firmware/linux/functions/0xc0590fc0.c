// 功能：功能未能确认；可见对 __blkdev_reread_part、blkdev_reread_part 的调用。
// 名称：loop_reread_partitions
// 地址：0xc0590fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop_reread_partitions(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1[1] == 0) {
    iVar1 = __blkdev_reread_part();
  }
  else {
    iVar1 = blkdev_reread_part(param_2);
  }
  if (iVar1 != 0) {
    printk(&DAT_c0769fdc,"loop_reread_partitions",*param_1,param_1 + 8,iVar1);
  }
  return;
}
