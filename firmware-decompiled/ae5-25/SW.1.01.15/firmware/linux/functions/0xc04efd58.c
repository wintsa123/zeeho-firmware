// 功能：exportfs 的 get_parent 实现：由 inode 取 yaffs_obj 并检查父对象，读取父 inode 号后 yaffs_iget 获取父 inode，再用 d_obtain_alias 生成父目录 dentry 返回。
// 名称：yaffs2_get_parent
// 地址：0xc04efd58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs2_get_parent(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 0x120);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1c) == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c);
    uVar1 = yaffs_get_obj_inode();
    uVar2 = yaffs_iget(uVar5,uVar1);
    uVar3 = uVar2;
    if ((uVar2 < 0xfffff001) && (uVar3 = d_obtain_alias(), uVar3 < 0xfffff001)) {
      iput(uVar2);
      return 0xfffffff4;
    }
  }
  return uVar3;
}
