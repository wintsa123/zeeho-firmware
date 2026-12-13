// 功能：功能未能确认；块设备的注销路径（__blk_mq_unregister_dev），调用 blk_mq_unregister_hctx_part_0、kobject_put、kobject_uevent。
// 名称：__blk_mq_unregister_dev
// 地址：0xc05232c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_unregister_dev(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  if (*(int *)(param_2 + 0x80) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_2 + 0x7c) + uVar4 * 4);
      if (*(int *)(iVar3 + 0x4c) != 0) {
        blk_mq_unregister_hctx_part_0(iVar3);
        if (*(int *)(iVar3 + 0x4c) != 0) {
          uVar2 = 0;
          do {
            iVar1 = uVar2 * 4;
            uVar2 = uVar2 + 1;
            kobject_put(*(int *)(*(int *)(iVar3 + 0x48) + iVar1) + 0x28);
          } while (uVar2 < *(uint *)(iVar3 + 0x4c));
        }
      }
      uVar4 = uVar4 + 1;
      kobject_put(iVar3 + 0xc0);
    } while (uVar4 < *(uint *)(param_2 + 0x80));
  }
  iVar3 = param_2 + 0x238;
  kobject_uevent(iVar3,1);
  kobject_del(iVar3);
  kobject_put(iVar3);
  kobject_put(param_1 + 8);
  *(undefined1 *)(param_2 + 0x404) = 0;
  return;
}
