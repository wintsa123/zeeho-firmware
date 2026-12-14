// 功能：创建带自动挂载能力的 debugfs 目录项：分配 inode 并设为自动挂载 inode(S_AUTOMOUNT)，保存 mount 回调与私有数据后实例化 dentry。
// 名称：debugfs_create_automount
// 地址：0xc04ecc04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint debugfs_create_automount
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = start_creating();
  if (0xfffff000 < uVar1) {
    return 0;
  }
  iVar2 = debugfs_get_inode(*(undefined4 *)(uVar1 + 0x5c));
  if (iVar2 == 0) {
    uVar1 = failed_creating(uVar1);
    return uVar1;
  }
  make_empty_dir_inode();
  *(undefined4 *)(iVar2 + 0x120) = param_4;
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x800;
  *(undefined4 *)(uVar1 + 100) = param_3;
  inc_nlink(iVar2);
  d_instantiate(uVar1,iVar2);
  inc_nlink(*(undefined4 *)(*(int *)(uVar1 + 0x10) + 0x28));
  fsnotify(*(undefined4 *)(*(int *)(uVar1 + 0x10) + 0x28),0x40000100,*(undefined4 *)(uVar1 + 0x28),2
           ,*(undefined4 *)(uVar1 + 0x20),0);
  up_write(*(int *)(*(int *)(uVar1 + 0x10) + 0x28) + 100);
  return uVar1;
}
