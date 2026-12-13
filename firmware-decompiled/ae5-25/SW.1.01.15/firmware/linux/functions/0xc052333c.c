// 功能：功能未能确认；块设备的注册路径（blk_mq_register_dev），调用 blk_mq_disable_hotplug、kobject_get、kobject_add。
// 名称：blk_mq_register_dev
// 地址：0xc052333c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_register_dev(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  blk_mq_disable_hotplug();
  uVar1 = kobject_get(param_1 + 8);
  iVar2 = kobject_add(param_2 + 0x238,uVar1,"%s",&DAT_c076ba8c,param_4);
  if (iVar2 < 0) {
LAB_c05233a2:
    blk_mq_enable_hotplug();
    return iVar2;
  }
  kobject_uevent(param_2 + 0x238,0);
  uVar3 = 0;
  if (*(int *)(param_2 + 0x80) == 0) {
    if (iVar2 != 0) {
LAB_c052339a:
      __blk_mq_unregister_dev(param_1,param_2);
      goto LAB_c05233a2;
    }
  }
  else {
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      iVar2 = blk_mq_register_hctx(*(undefined4 *)(*(int *)(param_2 + 0x7c) + iVar2));
      if (iVar2 != 0) goto LAB_c052339a;
    } while (uVar3 < *(uint *)(param_2 + 0x80));
  }
  *(undefined1 *)(param_2 + 0x404) = 1;
  blk_mq_enable_hotplug();
  return 0;
}
