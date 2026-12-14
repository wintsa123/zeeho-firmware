// 功能：创建内核子挂载：要求挂载点所属超级块的用户命名空间为 init_user_ns（否则返回 -EPERM），文件系统类型为空时返回 -ENODEV，随后带内部挂载标志 0x4000000 调用 vfs_kern_mount 并返回新挂载的 vfsmount 指针
// 名称：vfs_submount
// 地址：0xc04a5bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_submount(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(*(int *)(param_1 + 0x5c) + 0x2b4) != &DAT_c0808774) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffed;
  }
  uVar1 = vfs_kern_mount_part_0(param_2,0x4000000);
  return uVar1;
}
