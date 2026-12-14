// 功能：从总线移除设备：通知接口 remove_dev，删除子系统与总线 sysfs 链接、属性，摘除链表并释放驱动后递减总线引用。
// 名称：bus_remove_device
// 地址：0xc05851d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_remove_device(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 != 0) {
    mutex_lock(*(int *)(iVar3 + 0x48) + 0x3c);
    iVar2 = *(int *)(iVar3 + 0x48);
    piVar1 = *(int **)(iVar2 + 0x34);
    if ((int *)(iVar2 + 0x34) != piVar1) {
      do {
        if ((code *)piVar1[3] != (code *)0x0) {
          (*(code *)piVar1[3])(param_1,piVar1 + -2);
          iVar2 = *(int *)(iVar3 + 0x48);
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(iVar2 + 0x34));
    }
    mutex_unlock(iVar2 + 0x3c);
    sysfs_remove_link(param_1 + 8,"subsystem");
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 0x30) + 8;
    if (*(int *)(param_1 + 0x2c) == 0) {
      sysfs_remove_link(iVar3,*(undefined4 *)(param_1 + 8));
      iVar3 = *(int *)(param_1 + 0x40);
      iVar2 = *(int *)(iVar3 + 0xc);
    }
    else {
      sysfs_remove_link(iVar3);
      iVar3 = *(int *)(param_1 + 0x40);
      iVar2 = *(int *)(iVar3 + 0xc);
    }
    if (iVar2 != 0) {
      device_remove_attrs_part_0(iVar3,param_1);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    device_remove_groups(param_1,*(undefined4 *)(iVar3 + 0x14));
    iVar3 = klist_node_attached(*(int *)(param_1 + 4) + 0x30);
    if (iVar3 == 0) {
      device_release_driver(param_1);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    else {
      klist_del(*(int *)(param_1 + 4) + 0x30);
      device_release_driver(param_1);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    if (iVar3 != 0) {
      kobject_put(*(int *)(iVar3 + 0x48) + 8);
      return;
    }
  }
  return;
}
