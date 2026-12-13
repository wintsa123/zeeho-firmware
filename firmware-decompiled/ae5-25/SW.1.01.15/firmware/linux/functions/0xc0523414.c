// 功能：功能未能确认；块设备的注销路径（blk_mq_sysfs_unregister），调用 blk_mq_unregister_hctx_part_0。
// 名称：blk_mq_sysfs_unregister
// 地址：0xc0523414
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_sysfs_unregister(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x404) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x80);
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x7c) + uVar2 * 4) + 0x4c) != 0) {
          blk_mq_unregister_hctx_part_0();
          uVar1 = *(uint *)(param_1 + 0x80);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
  }
  return;
}
