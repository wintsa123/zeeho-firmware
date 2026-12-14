// 功能：把设备挂入总线：创建总线提供的设备属性文件与属性组，建立设备<->总线 sysfs 链接和 subsystem 链接，并把设备加入总线 klist。
// 名称：bus_add_device
// 地址：0xc0585094
// 组件：Linux
// 反编译器：Ghidra 12.2

int bus_add_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *(int *)(param_1 + 0x40);
  iVar1 = 0;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x48) != 0) {
      kobject_get(*(int *)(iVar5 + 0x48) + 8);
    }
    piVar2 = *(int **)(iVar5 + 0xc);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 0;
      do {
        iVar1 = device_create_file(param_1,piVar2);
        if (iVar1 != 0) {
          iVar4 = iVar3 + -1;
          if (-1 < iVar3 + -1) {
            do {
              device_remove_file(param_1,*(int *)(iVar5 + 0xc) + iVar4 * 0x10);
              bVar6 = iVar4 != 0;
              iVar4 = iVar4 + -1;
            } while (bVar6);
          }
          goto LAB_c05850e2;
        }
        iVar3 = iVar3 + 1;
        piVar2 = (int *)(*(int *)(iVar5 + 0xc) + iVar3 * 0x10);
      } while (*(int *)(*(int *)(iVar5 + 0xc) + iVar3 * 0x10) != 0);
    }
    iVar1 = device_add_groups(param_1,*(undefined4 *)(iVar5 + 0x14));
    if (iVar1 == 0) {
      iVar3 = *(int *)(iVar5 + 0x48);
      iVar4 = param_1 + 8;
      iVar1 = *(int *)(iVar3 + 0x30) + 8;
      if (*(int *)(param_1 + 0x2c) == 0) {
        iVar1 = sysfs_create_link(iVar1,iVar4,*(undefined4 *)(param_1 + 8),iVar3,param_4);
      }
      else {
        iVar1 = sysfs_create_link(iVar1,iVar4,*(int *)(param_1 + 0x2c),iVar3,param_4);
      }
      if (iVar1 == 0) {
        iVar1 = sysfs_create_link(iVar4,*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 8,"subsystem");
        if (iVar1 == 0) {
          klist_add_tail(*(int *)(param_1 + 4) + 0x30,*(int *)(iVar5 + 0x48) + 0x4c);
          return 0;
        }
        iVar3 = *(int *)(param_1 + 0x2c);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 8);
        }
        sysfs_remove_link(*(int *)(*(int *)(iVar5 + 0x48) + 0x30) + 8,iVar3);
      }
      device_remove_groups(param_1,*(undefined4 *)(iVar5 + 0x14));
    }
    if (*(int *)(iVar5 + 0xc) != 0) {
      device_remove_attrs_part_0(iVar5,param_1);
    }
LAB_c05850e2:
    if (*(int *)(param_1 + 0x40) != 0) {
      kobject_put(*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 8);
    }
  }
  return iVar1;
}
