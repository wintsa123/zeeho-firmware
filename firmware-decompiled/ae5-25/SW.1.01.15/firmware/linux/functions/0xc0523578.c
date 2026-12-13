// 功能：功能未能确认；可见对 mutex_lock、__blkdev_reread_part 的调用。
// 名称：blkdev_reread_part
// 地址：0xc0523578
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_reread_part(int param_1)

{
  undefined4 uVar1;

  mutex_lock(param_1 + 0x10);
  uVar1 = __blkdev_reread_part(param_1);
  mutex_unlock(param_1 + 0x10);
  return uVar1;
}
