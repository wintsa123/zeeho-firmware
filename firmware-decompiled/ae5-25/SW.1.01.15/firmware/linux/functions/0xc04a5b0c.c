// 功能：vfs_kern_mount 的主体：分配 vfsmount 后调用 mount_fs 获取根 dentry 并填充 superblock/flags/root/devname，处理 MNT_INTERNAL 等标志；失败时释放 mount 并返回错误指针。
// 名称：vfs_kern_mount.part.0
// 地址：0xc04a5b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint vfs_kern_mount_part_0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = alloc_vfsmnt(param_3);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if (param_2 << 9 < 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0x4000;
  }
  uVar2 = mount_fs(param_1,param_2,param_3,param_4);
  if (uVar2 < 0xfffff001) {
    *(uint *)(iVar1 + 0x10) = uVar2;
    uVar5 = *(undefined4 *)(uVar2 + 0x5c);
    *(int *)(iVar1 + 8) = iVar1;
    *(uint *)(iVar1 + 0xc) = uVar2;
    *(undefined4 *)(iVar1 + 0x14) = uVar5;
    _DAT_c08448ac = _DAT_c08448ac + 1;
    iVar4 = *(int *)(uVar2 + 0x5c);
    piVar3 = *(int **)(iVar4 + 0x68);
    *(int *)(iVar4 + 0x68) = iVar1 + 0x3c;
    *(int *)(iVar1 + 0x3c) = iVar4 + 100;
    *(int **)(iVar1 + 0x40) = piVar3;
    *piVar3 = iVar1 + 0x3c;
    _DAT_c08448ac = _DAT_c08448ac + 1;
    uVar2 = iVar1 + 0x10;
  }
  else {
    mnt_free_id(iVar1);
    free_vfsmnt(iVar1);
  }
  return uVar2;
}
