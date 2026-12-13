// 功能：功能未能确认；块设备的注册路径（blk_mq_sysfs_register），调用 blk_mq_register_hctx。
// 名称：blk_mq_sysfs_register
// 地址：0xc0523440
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_sysfs_register(int param_1)

{
  int iVar1;
  uint uVar2;

  if ((*(char *)(param_1 + 0x404) != '\0') && (uVar2 = 0, *(int *)(param_1 + 0x80) != 0)) {
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      iVar1 = blk_mq_register_hctx(*(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar1));
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (uVar2 < *(uint *)(param_1 + 0x80));
  }
  return 0;
}
