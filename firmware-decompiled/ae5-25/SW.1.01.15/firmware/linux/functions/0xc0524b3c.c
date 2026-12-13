// 功能：功能未能确认；可见对 bdget_disk、fsync_bdev 的调用。
// 名称：invalidate_partition
// 地址：0xc0524b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 invalidate_partition(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = bdget_disk();
  uVar2 = 0;
  if (iVar1 != 0) {
    fsync_bdev();
    uVar2 = __invalidate_device(iVar1,1);
    bdput(iVar1);
  }
  return uVar2;
}
