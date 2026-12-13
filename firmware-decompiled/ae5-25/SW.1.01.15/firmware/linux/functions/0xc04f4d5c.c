// 功能：功能未能确认；YAFFS的初始化路径（yaffs_guts_ll_init），调用 yaffs_tags_compat_install、yaffs_tags_marshall_install、yaffs_init_nand。
// 名称：yaffs_guts_ll_init
// 地址：0xc04f4d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_guts_ll_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  if ((int)(DAT_c081a3c0 << 0x17) < 0) {
    printk(&DAT_c075c2dc);
  }
  if (param_1 == 0) {
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    printk(&DAT_c075c300);
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd94) = 0;
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0xf4) = 1;
    *(undefined4 *)(param_1 + 0xfc) = 1;
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xc);
  }
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar4 == 0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (iVar2 == 0) {
      if (uVar1 < 0x200) goto LAB_c04f4e66;
    }
    else if (uVar1 < 0x400) {
      if ((DAT_c081a3c0 & 0xf0000000) == 0) {
        return 0;
      }
      puVar3 = &DAT_c07582d0;
      goto LAB_c04f4e76;
    }
  }
  else if (iVar2 == 0) {
    uVar1 = *(uint *)(param_1 + 8);
LAB_c04f4e66:
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    puVar3 = &DAT_c07556d8;
    goto LAB_c04f4e76;
  }
  if ((((1 < *(uint *)(param_1 + 0xc)) && (1 < *(uint *)(param_1 + 0x1c))) &&
      (*(int *)(param_1 + 0xf4) != 0)) &&
     ((*(uint *)(param_1 + 0xf8) != 0 &&
      (*(uint *)(param_1 + 0x1c) + *(int *)(param_1 + 0xf4) + 2 < *(uint *)(param_1 + 0xf8))))) {
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 8);
    }
    else {
      iVar4 = *(int *)(param_1 + 8) + -0x10;
    }
    *(int *)(param_1 + 0xc0) = iVar4;
    if ((((*(int *)(param_1 + 0x84) != 0) && (*(int *)(param_1 + 0x80) != 0)) &&
        (*(int *)(param_1 + 0x88) != 0)) &&
       ((iVar2 == 0 || ((*(int *)(param_1 + 0x8c) != 0 && (*(int *)(param_1 + 0x90) != 0)))))) {
      yaffs_tags_compat_install(param_1);
      yaffs_tags_marshall_install(param_1);
      if ((*(int *)(param_1 + 0x9c) != 0) &&
         (((*(int *)(param_1 + 0xa0) != 0 && (*(int *)(param_1 + 0xa4) != 0)) &&
          (*(int *)(param_1 + 0xa8) != 0)))) {
        iVar2 = yaffs_init_nand(param_1);
        if (iVar2 == 1) {
          return 1;
        }
        if ((DAT_c081a3c0 & 0xf0000000) == 0) {
          return 0;
        }
        printk(&DAT_c075c3a4);
        return 0;
      }
    }
    if ((DAT_c081a3c0 & 0xf0000000) == 0) {
      return 0;
    }
    printk(&DAT_c075c374);
    return 0;
  }
  if ((DAT_c081a3c0 & 0xf0000000) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (iVar2 == 0) {
    puVar3 = &DAT_c07556d8;
  }
  else {
    puVar3 = &DAT_c07582d0;
  }
LAB_c04f4e76:
  printk(&DAT_c075c320,uVar1,puVar3,iVar4,param_4);
  return 0;
}
