// 功能：移动设备到新父节点：更新 kobject 层级、子设备链表和 sysfs device 链接，并按排序策略插入等待队列。
// 名称：device_move
// 地址：0xc05839cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint device_move(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar1 = kobject_get(param_1 + 8);
  iVar8 = iVar1 + -8;
  if (iVar8 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    uVar3 = get_device_parent(iVar8,0);
    if (0xfffff000 < uVar3) goto LAB_c0583b16;
    uVar4 = kobject_move(iVar1,uVar3);
    iVar7 = 0;
    if (uVar4 != 0) {
      iVar7 = 0;
      goto LAB_c0583ad8;
    }
  }
  else {
    iVar2 = kobject_get(param_2 + 8);
    iVar7 = iVar2 + -8;
    uVar3 = get_device_parent(iVar8,iVar7);
    if (0xfffff000 < uVar3) {
      if (iVar7 != 0) {
        kobject_put(iVar2);
      }
      goto LAB_c0583b16;
    }
    uVar4 = kobject_move(iVar1,uVar3);
    if (uVar4 != 0) {
LAB_c0583ad8:
      if (((uVar3 != 0) && (*(int *)(iVar1 + 0x118) != 0)) &&
         (*(int *)(uVar3 + 0x10) == *(int *)(*(int *)(iVar1 + 0x118) + 0x3c) + 0x84)) {
        cleanup_glue_dir_part_0(uVar3);
      }
      uVar3 = uVar4;
      if (iVar7 != 0) {
        kobject_put(iVar7 + 8);
      }
      goto LAB_c0583b16;
    }
  }
  iVar8 = *(int *)(iVar1 + -8);
  *(int *)(iVar1 + -8) = iVar7;
  if (iVar8 != 0) {
    klist_remove(*(int *)(iVar1 + -4) + 0x10);
  }
  if (iVar7 != 0) {
    klist_add_tail(*(int *)(iVar1 + -4) + 0x10,*(undefined4 *)(iVar7 + 4));
  }
  if (*(int *)(iVar1 + 0x118) != 0) {
    if (iVar8 != 0) {
      sysfs_remove_link(iVar1,"device");
    }
    if (iVar7 != 0) {
      uVar5 = sysfs_create_link(iVar1,iVar7 + 8,"device");
      if (uVar5 != 0) {
        sysfs_remove_link(iVar1,"device");
        if (iVar8 == 0) {
          iVar8 = kobject_move(iVar1,8);
          if (iVar8 == 0) {
            klist_remove(*(int *)(iVar1 + -4) + 0x10);
            *(undefined4 *)(iVar1 + -8) = 0;
          }
        }
        else {
          sysfs_create_link(iVar1,iVar8 + 8,"device");
          iVar2 = kobject_move(iVar1,iVar8 + 8);
          if (iVar2 == 0) {
            klist_remove(*(int *)(iVar1 + -4) + 0x10);
            *(int *)(iVar1 + -8) = iVar8;
            klist_add_tail(*(int *)(iVar1 + -4) + 0x10,*(undefined4 *)(iVar8 + 4));
          }
        }
        if (((uVar3 != 0) && (*(int *)(iVar1 + 0x118) != 0)) &&
           (*(int *)(uVar3 + 0x10) == *(int *)(*(int *)(iVar1 + 0x118) + 0x3c) + 0x84)) {
          cleanup_glue_dir_part_0(uVar3);
        }
        kobject_put(iVar7 + 8);
        uVar3 = uVar5;
        goto LAB_c0583b16;
      }
    }
  }
  iVar2 = _DAT_c0849794;
  if (param_3 == 2) {
    if (_DAT_c0849794 != 0) {
      piVar6 = *(int **)(iVar7 + 0x10);
      iVar2 = *(int *)(iVar7 + 0xc);
      *(int **)(iVar2 + 4) = piVar6;
      *piVar6 = iVar2;
      piVar6 = *(int **)(iVar1 + 8);
      *(int *)(iVar1 + 8) = iVar7 + 0xc;
      *(int *)(iVar7 + 0xc) = iVar1 + 4;
      *(int **)(iVar7 + 0x10) = piVar6;
      *piVar6 = iVar7 + 0xc;
    }
  }
  else if (param_3 == 3) {
    if (_DAT_c0849794 != 0) {
      iVar7 = *(int *)(iVar1 + 4);
      piVar6 = *(int **)(iVar1 + 8);
      *(int **)(iVar7 + 4) = piVar6;
      *piVar6 = iVar7;
      piVar6 = *(int **)(iVar2 + 4);
      *(int *)(iVar2 + 4) = iVar1 + 4;
      *(int *)(iVar1 + 4) = iVar2;
      *(int **)(iVar1 + 8) = piVar6;
      *piVar6 = iVar1 + 4;
    }
  }
  else if ((param_3 == 1) && (_DAT_c0849794 != 0)) {
    piVar6 = *(int **)(iVar1 + 8);
    iVar2 = *(int *)(iVar1 + 4);
    *(int **)(iVar2 + 4) = piVar6;
    *piVar6 = iVar2;
    iVar2 = *(int *)(iVar7 + 0xc);
    *(int *)(iVar2 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 4) = iVar2;
    *(int **)(iVar1 + 8) = (int *)(iVar7 + 0xc);
    *(int *)(iVar7 + 0xc) = iVar1 + 4;
  }
  uVar3 = uVar4;
  if (iVar8 != 0) {
    kobject_put(iVar8 + 8);
  }
LAB_c0583b16:
  kobject_put(iVar1);
  return uVar3;
}
