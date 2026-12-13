// 功能：功能未能确认；终端的注册路径（tty_register_driver），调用 alloc_chrdev_region、register_chrdev_region、tty_cdev_add。
// 名称：tty_register_driver
// 地址：0xc05526c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_register_driver(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_14;

  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = alloc_chrdev_region(&uStack_14,*(undefined4 *)(param_1 + 0x20),
                                *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14));
    if (uVar1 == 0) {
      *(uint *)(param_1 + 0x20) = uStack_14 & 0xfffff;
      *(uint *)(param_1 + 0x1c) = uStack_14 >> 0x14;
      iVar2 = *(int *)(param_1 + 0x58);
      goto joined_r0xc05527c6;
    }
  }
  else {
    uStack_14 = *(uint *)(param_1 + 0x20) | *(int *)(param_1 + 0x1c) << 0x14;
    uVar1 = register_chrdev_region
                      (uStack_14,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14));
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x58);
joined_r0xc05527c6:
  if ((iVar2 << 0x19 < 0) &&
     (uVar1 = tty_cdev_add(param_1,uStack_14,0,*(undefined4 *)(param_1 + 0x24)), uVar1 != 0)) {
LAB_c055279e:
    unregister_chrdev_region(uStack_14,*(undefined4 *)(param_1 + 0x24));
    return uVar1;
  }
  mutex_lock(&DAT_c081d79c);
  iVar2 = DAT_c081d7a8;
  piVar3 = (int *)(DAT_c081d7a8 + 4);
  DAT_c081d7a8 = param_1 + 0x78;
  *piVar3 = param_1 + 0x78;
  *(int *)(param_1 + 0x78) = iVar2;
  *(int **)(param_1 + 0x7c) = &DAT_c081d7a8;
  mutex_unlock(&DAT_c081d79c);
  if (((*(uint *)(param_1 + 0x58) & 8) == 0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar4 = 0;
    do {
      uVar1 = tty_register_device_attr(param_1,uVar4,0,0,0);
      if (0xfffff000 < uVar1) {
        iVar2 = uVar4 - 1;
        if (-1 < (int)(uVar4 - 1)) {
          do {
            tty_unregister_device(param_1,iVar2);
            bVar5 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar5);
        }
        mutex_lock(&DAT_c081d79c);
        iVar2 = *(int *)(param_1 + 0x78);
        piVar3 = *(int **)(param_1 + 0x7c);
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *(undefined4 *)(param_1 + 0x78) = 0x100;
        *(undefined4 *)(param_1 + 0x7c) = 0x200;
        mutex_unlock(&DAT_c081d79c);
        goto LAB_c055279e;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x24));
  }
  proc_tty_register_driver(param_1);
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
  return 0;
}
