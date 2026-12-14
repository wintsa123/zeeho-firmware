// 功能：创建节点入口：持全局锁按 mode 类型分支创建普通文件/目录/特殊文件（yaffs_create_file/dir/special），符号链接直接失败；成功后 yaffs_get_inode、d_instantiate、更新时间戳并 yaffs_fill_inode_from_obj。
// 名称：yaffs_mknod
// 地址：0xc04f0144
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_mknod(ushort *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;

  iVar5 = *(int *)(param_1 + 0x90);
  iVar3 = *(int *)(*(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc) + 0x308);
  uVar7 = *(undefined4 *)(iVar3 + 0x1c);
  if ((int)((uint)*param_1 << 0x15) < 0) {
    uStack_3c = *(undefined4 *)(param_1 + 4);
    if ((param_3 & 0xf000) == 0x4000) {
      param_3 = param_3 | 0x400;
    }
  }
  else {
    uStack_3c = *(undefined4 *)(iVar3 + 0x20);
  }
  if (iVar5 == 0) {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b1fc);
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if ((DAT_c081a3c0 << 0x1e < 0) &&
     (printk(&DAT_c075b1cc,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 100)),
     DAT_c081a3c0 << 0x1e < 0)) {
    printk(&DAT_c075b230,*(undefined4 *)(param_2 + 0x20),param_3,param_4);
  }
  uVar6 = *(undefined4 *)(iVar5 + 8);
  yaffs_gross_lock(uVar6);
  uVar4 = param_3 & 0xf000;
  if (uVar4 == 0x8000) {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b294);
    }
    uStack_48 = uStack_3c;
    iVar3 = yaffs_create_file(iVar5,*(undefined4 *)(param_2 + 0x20),param_3,uVar7);
  }
  else {
    if (uVar4 == 0xa000) {
      if (DAT_c081a3c0 << 0x1e < 0) {
        printk(&DAT_c075b2e0);
        yaffs_gross_unlock(uVar6);
      }
      else {
        yaffs_gross_unlock(uVar6);
      }
      goto LAB_c04f0244;
    }
    if (uVar4 == 0x4000) {
      if (DAT_c081a3c0 << 0x1e < 0) {
        printk(&DAT_c075b2b8);
      }
      uStack_48 = uStack_3c;
      iVar3 = yaffs_create_dir(iVar5,*(undefined4 *)(param_2 + 0x20),param_3,uVar7);
    }
    else {
      if (DAT_c081a3c0 << 0x1e < 0) {
        printk(&DAT_c075b26c);
      }
      uStack_48 = uStack_3c;
      uStack_44 = (param_4 | (param_4 >> 0x14) << 8) & 0xffff;
      iVar3 = yaffs_create_special(iVar5,*(undefined4 *)(param_2 + 0x20),param_3,uVar7);
    }
  }
  yaffs_gross_unlock(uVar6);
  if (iVar3 != 0) {
    iVar2 = yaffs_get_inode(*(undefined4 *)(param_1 + 0xe),param_3,param_4,iVar3);
    d_instantiate(param_2,iVar2);
    current_kernel_time64(auStack_38);
    iVar1 = DAT_c081a3c0;
    *(undefined4 *)(param_1 + 0x20) = auStack_38[0];
    *(undefined4 *)(param_1 + 0x22) = uStack_30;
    *(undefined4 *)(param_1 + 0x24) = auStack_38[0];
    *(undefined4 *)(param_1 + 0x26) = uStack_30;
    if (iVar1 << 0x1e < 0) {
      printk(&DAT_c075b308,*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar2 + 0xb0));
    }
    yaffs_fill_inode_from_obj(param_1,iVar5);
    return 0;
  }
LAB_c04f0244:
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b33c);
  }
  return 0xfffffff4;
}
