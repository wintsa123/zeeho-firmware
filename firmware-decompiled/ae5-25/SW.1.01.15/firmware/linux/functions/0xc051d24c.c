// 功能：功能未能确认；块设备的注册路径（blk_register_queue），调用 warn_slowpath_null、percpu_ref_switch_to_percpu、blk_queue_bypass_end。
// 名称：blk_register_queue
// 地址：0xc051d24c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_register_queue(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20c);
  if (iVar4 == 0) {
    warn_slowpath_null("block/blk-sysfs.c",0x2a4);
    return -6;
  }
  if (-1 < *(int *)(iVar4 + 0x204) << 0xb) {
    *(uint *)(iVar4 + 0x204) = *(uint *)(iVar4 + 0x204) | 0x100000;
    percpu_ref_switch_to_percpu(iVar4 + 0x3d0);
    blk_queue_bypass_end(iVar4);
  }
  iVar3 = iVar4 + 0x214;
  uVar1 = kobject_get(param_1 + 0x70);
  iVar2 = kobject_add(iVar3,uVar1,"%s","queue");
  if (-1 < iVar2) {
    kobject_uevent(iVar3,0);
    if (*(int *)(iVar4 + 0x6c) != 0) {
      blk_mq_register_dev(param_1 + 0x68,iVar4);
    }
    iVar2 = 0;
    if ((*(int *)(iVar4 + 0x4c) != 0) && (iVar2 = elv_register_queue(iVar4), iVar2 != 0)) {
      kobject_uevent(iVar3,1);
      kobject_del(iVar3);
      kobject_put(param_1 + 0x70);
    }
  }
  return iVar2;
}
