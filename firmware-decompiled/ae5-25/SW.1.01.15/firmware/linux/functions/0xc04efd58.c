// 功能：功能未能确认；可见对 yaffs_get_obj_inode、yaffs_iget 的调用。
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
