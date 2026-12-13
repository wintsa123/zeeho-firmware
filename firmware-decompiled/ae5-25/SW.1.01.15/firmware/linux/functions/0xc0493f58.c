// 功能：功能未能确认；可见对 generic_shutdown_super、sync_blockdev 的调用。
// 名称：kill_block_super
// 地址：0xc0493f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_block_super(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x6c);
  uVar2 = *(uint *)(param_1 + 0x260);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  generic_shutdown_super();
  sync_blockdev(iVar1);
  if ((-1 < (int)(uVar2 << 0x18)) && (DAT_c0834772 == '\0')) {
    DAT_c0834772 = '\x01';
    warn_slowpath_null("fs/super.c",0x464);
  }
  blkdev_put(iVar1,uVar2 | 0x80);
  return;
}
