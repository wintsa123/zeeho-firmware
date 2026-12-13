// 功能：功能未能确认；SquashFS的读取路径（squashfs_read_inode），调用 squashfs_read_metadata、squashfs_get_id、set_nlink。
// 名称：squashfs_read_inode
// 地址：0xc04d3954
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_read_inode(ushort *param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_84;
  uint uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  ushort uStack_60;
  ushort uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;

  iVar3 = *(int *)(param_1 + 0xe);
  uVar2 = param_3 >> 0x10 | param_4 << 0x10;
  iVar4 = *(int *)(iVar3 + 600);
  uVar6 = param_3 & 0xffff;
  iStack_70 = *(uint *)(iVar4 + 0x40) + uVar2;
  iStack_6c = *(int *)(iVar4 + 0x44) + (uint)CARRY4(*(uint *)(iVar4 + 0x40),uVar2);
  uStack_78 = uVar6;
  uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x10);
  if ((((int)uVar7 < 0) || (uVar7 = squashfs_get_id(iVar3,uStack_5c,&uStack_74), (int)uVar7 != 0))
     || (uVar7 = squashfs_get_id(iVar3,uStack_5a,&uStack_68), (int)uVar7 != 0)) goto LAB_c04d39b6;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 2) = uStack_74;
  *(uint *)(param_1 + 4) = uStack_68;
  *(undefined4 *)(param_1 + 0x20) = uStack_58;
  *(undefined4 *)(param_1 + 0x1c) = uStack_58;
  *(undefined4 *)(param_1 + 0x24) = uStack_58;
  *(undefined4 *)(param_1 + 0x12) = uStack_54;
  *param_1 = uStack_5e;
  iStack_70 = *(uint *)(iVar4 + 0x40) + uVar2;
  iStack_6c = *(int *)(iVar4 + 0x44) + (uint)CARRY4(*(uint *)(iVar4 + 0x40),uVar2);
  switch(uStack_60) {
  case 1:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x20);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    set_nlink(param_1,uStack_4c);
    *(undefined **)(param_1 + 0xc) = &DAT_c06d74c0;
    *param_1 = *param_1 | 0x4000;
    param_1[-0xffffffff0000001a] = 0;
    param_1[-0xffffffff00000019] = 0;
    param_1[-0xffffffff00000006] = 0;
    param_1[-0xffffffff00000005] = 0;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d7348;
    *(undefined4 *)(param_1 + -0x1c) = uStack_50;
    *(uint *)(param_1 + -0x18) = uStack_48 >> 0x10;
    *(int *)(param_1 + -4) = iStack_44;
    *(uint *)(param_1 + 0x18) = uStack_48 & 0xffff;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    goto LAB_c04d3b6e;
  case 2:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x20);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (uStack_4c == 0xffffffff) {
      uVar2 = 0;
      iStack_84 = 0;
      uStack_68 = 0xffffffff;
      uStack_64 = 0xffffffff;
    }
    else {
      uVar7 = squashfs_frag_lookup(iVar3,uStack_4c,&uStack_68);
      iStack_84 = (int)uVar7;
      if (iStack_84 < 0) goto LAB_c04d39b6;
      uVar2 = uStack_48;
    }
    set_nlink(param_1,1);
    *(uint *)(param_1 + -6) = uVar2;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d28b8;
    *param_1 = ~((ushort)~(ushort)(((uint)*param_1 << 0x11) >> 0x10) >> 1);
    param_1[-0xffffffff0000001a] = 0;
    param_1[-0xffffffff00000019] = 0;
    *(int *)(param_1 + -8) = iStack_84;
    iVar3 = (iStack_44 != 0) - 1;
    *(int *)(param_1 + 0x18) = iStack_44;
    uVar2 = iStack_44 - 1U >> 9 | iVar3 * 0x800000;
    *(uint *)(param_1 + -0xc) = uStack_68;
    *(undefined4 *)(param_1 + -10) = uStack_64;
    *(uint *)(param_1 + 0x2c) = uVar2 + 1;
    *(uint *)(param_1 + 0x2e) = (iVar3 >> 9) + (uint)(0xfffffffe < uVar2);
    *(undefined **)(param_1 + 0x78) = &DAT_c06d73e4;
    *(undefined4 *)(param_1 + -0x1c) = uStack_50;
    *(uint *)(param_1 + -0x18) = uStack_78;
    *(int *)(param_1 + -4) = iStack_70;
    *(int *)(param_1 + -2) = iStack_6c;
    goto LAB_c04d3b6e;
  case 3:
  case 10:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x18);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    set_nlink(param_1,uStack_50);
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_c06d75c0;
    *(uint *)(param_1 + 0x18) = uStack_4c;
    inode_nohighmem(param_1);
    *(undefined **)(param_1 + 0x78) = &DAT_c06d7640;
    *param_1 = *param_1 | 0xa000;
    *(int *)(param_1 + -0x1c) = iStack_70;
    *(int *)(param_1 + -0x1a) = iStack_6c;
    *(uint *)(param_1 + -0x18) = uStack_78;
    if (uStack_60 != 10) goto LAB_c04d3b6e;
    uVar7 = squashfs_read_metadata(iVar3,0,&iStack_70,&uStack_78,*(undefined4 *)(param_1 + 0x18));
    if (((int)uVar7 < 0) ||
       (uVar7 = squashfs_read_metadata(iVar3,&uStack_68,&iStack_70,&uStack_78,4), (int)uVar7 < 0))
    goto LAB_c04d39b6;
    uStack_4c = uStack_68;
    break;
  case 4:
  case 5:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x18);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (uStack_60 == 5) {
      uVar1 = *param_1 | 0x2000;
    }
    else {
      uVar1 = *param_1 | 0x6000;
    }
    *param_1 = uVar1;
    set_nlink(param_1,uStack_50);
    init_special_inode(param_1,*param_1,
                       uStack_4c & 0xff | uStack_4c >> 0xc & 0xfff00 | (uStack_4c >> 8) << 0x14);
    goto LAB_c04d3b6e;
  case 6:
  case 7:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x14);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (uStack_60 == 6) {
      uVar1 = *param_1 | 0x1000;
    }
    else {
      uVar1 = *param_1 | 0xc000;
    }
    *param_1 = uVar1;
    set_nlink(param_1,uStack_50);
    init_special_inode(param_1,*param_1,0);
    goto LAB_c04d3b6e;
  case 8:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x28);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    set_nlink(param_1,uStack_50);
    *(undefined **)(param_1 + 0xc) = &DAT_c06d74c0;
    *param_1 = *param_1 | 0x4000;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d7348;
    *(uint *)(param_1 + 0x18) = uStack_4c;
    *(uint *)(param_1 + -0x1c) = uStack_48;
    *(uint *)(param_1 + -0x18) = uStack_40 >> 0x10;
    *(uint *)(param_1 + -8) = uStack_78;
    *(int *)(param_1 + -0xc) = iStack_70;
    *(int *)(param_1 + -10) = iStack_6c;
    *(uint *)(param_1 + -6) = uStack_40 & 0xffff;
    *(int *)(param_1 + -4) = iStack_44;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[-0xffffffff0000001a] = 0;
    param_1[-0xffffffff00000019] = 0;
    uStack_4c = uStack_3c;
    break;
  case 9:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x38);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (iStack_34 == -1) {
      uVar5 = 0;
      iStack_84 = 0;
      uStack_68 = 0xffffffff;
      uStack_64 = 0xffffffff;
    }
    else {
      uVar7 = squashfs_frag_lookup(iVar3,iStack_34,&uStack_68);
      iStack_84 = (int)uVar7;
      if (iStack_84 < 0) goto LAB_c04d39b6;
      uVar5 = uStack_30;
    }
    set_nlink(param_1,uStack_38);
    *param_1 = ~((ushort)~(ushort)(((uint)*param_1 << 0x11) >> 0x10) >> 1);
    *(uint *)(param_1 + 0x18) = uStack_48;
    uVar2 = ((iStack_44 + (uint)(0xfffffe00 < uStack_48)) - uStack_3c) -
            (uint)(uStack_48 + 0x1ff < uStack_40);
    *(int *)(param_1 + 0x1a) = iStack_44;
    *(int *)(param_1 + -8) = iStack_84;
    *(undefined4 *)(param_1 + -6) = uVar5;
    *(uint *)(param_1 + 0x2c) = (uStack_48 + 0x1ff) - uStack_40 >> 9 | uVar2 * 0x800000;
    *(uint *)(param_1 + 0x2e) = uVar2 >> 9;
    *(undefined **)(param_1 + 0xc) = &DAT_c06d7440;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d28b8;
    *(uint *)(param_1 + -0xc) = uStack_68;
    *(undefined4 *)(param_1 + -10) = uStack_64;
    *(undefined **)(param_1 + 0x78) = &DAT_c06d73e4;
    *(undefined4 *)(param_1 + -0x1c) = uStack_50;
    *(uint *)(param_1 + -0x1a) = uStack_4c;
    *(int *)(param_1 + -4) = iStack_70;
    *(int *)(param_1 + -2) = iStack_6c;
    *(uint *)(param_1 + -0x18) = uStack_78;
    uStack_4c = uStack_2c;
    break;
  case 0xb:
  case 0xc:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x1c);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (uStack_60 == 0xc) {
      uVar1 = *param_1 | 0x2000;
    }
    else {
      uVar1 = *param_1 | 0x6000;
    }
    *param_1 = uVar1;
    *(undefined **)(param_1 + 0xc) = &DAT_c06d7440;
    set_nlink(param_1,uStack_50);
    init_special_inode(param_1,*param_1,
                       uStack_4c & 0xff | uStack_4c >> 0xc & 0xfff00 | (uStack_4c >> 8) << 0x14);
    uStack_4c = uStack_48;
    break;
  case 0xd:
  case 0xe:
    uStack_78 = uVar6;
    uVar7 = squashfs_read_metadata(iVar3,&uStack_60,&iStack_70,&uStack_78,0x18);
    if ((int)uVar7 < 0) goto LAB_c04d39b6;
    if (uStack_60 == 0xd) {
      uVar1 = *param_1 | 0x1000;
    }
    else {
      uVar1 = *param_1 | 0xc000;
    }
    *param_1 = uVar1;
    *(undefined **)(param_1 + 0xc) = &DAT_c06d7440;
    set_nlink(param_1,uStack_50);
    init_special_inode(param_1,*param_1,0);
    break;
  default:
    uStack_78 = uVar6;
    printk(&DAT_c0758698,uStack_60);
    return 0xffffffea;
  }
  if ((uStack_4c != 0xffffffff) && (*(int *)(iVar4 + 0x24) != 0)) {
    uVar7 = squashfs_xattr_lookup(iVar3,uStack_4c,param_1 + -0xe,param_1 + -0x10,param_1 + -0x14);
    if (-1 < (int)uVar7) {
      uVar6 = *(uint *)(param_1 + 0x2c);
      uVar2 = (*(int *)(param_1 + -0x10) - 1U >> 9) + 1;
      *(uint *)(param_1 + 0x2c) = uVar6 + uVar2;
      *(uint *)(param_1 + 0x2e) = *(int *)(param_1 + 0x2e) + (uint)CARRY4(uVar6,uVar2);
      return 0;
    }
LAB_c04d39b6:
    iStack_84 = (int)uVar7;
    printk(&DAT_c07586d4,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    return iStack_84;
  }
LAB_c04d3b6e:
  param_1[-0xffffffff0000000e] = 0;
  param_1[-0xffffffff0000000d] = 0;
  return 0;
}
