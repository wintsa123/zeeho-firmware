// 功能：kernfs 文件 mmap 实现：要求节点带 mmap 支持标志，否则返回 -ENODEV(-19)；锁 open_file->mutex 并对节点取 active 引用，调用 kernfs_ops->mmap(of,vma)；成功后要求 vma->vm_file 指向本文件，并把 vma->vm_ops 设为 kernfs 自定义 mmap 操作表，记录 of->mmapped 与原始 vm_ops；重复 mmap 或状态冲突返回 -EINVAL(-22)；最后释放 active 引用并解锁。
// 名称：kernfs_fop_mmap
// 地址：0xc04cdb68
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_fop_mmap(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(*(int *)(param_1 + 0x78) + 0x48);
  if (-1 < (int)((uint)*(ushort *)(*piVar2 + 0x44) << 0x18)) {
    return -0x13;
  }
  iVar3 = -0x13;
  mutex_lock(piVar2 + 3);
  iVar1 = kernfs_get_active(*piVar2);
  if (iVar1 == 0) goto LAB_c04cdbb0;
  iVar3 = (**(code **)(*(int *)(*piVar2 + 0x28) + 0x20))(piVar2,param_2);
  if ((iVar3 == 0) && (*(int *)(param_2 + 0x50) == param_1)) {
    if ((char)piVar2[0xe] == '\0') {
      iVar1 = *(int *)(param_2 + 0x48);
LAB_c04cdbca:
      if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
        *(undefined1 *)(piVar2 + 0xe) = 1;
        piVar2[0xf] = *(int *)(param_2 + 0x48);
        *(undefined **)(param_2 + 0x48) = &DAT_c06d6b00;
        goto LAB_c04cdbaa;
      }
    }
    else {
      iVar1 = *(int *)(param_2 + 0x48);
      if (piVar2[0xf] == iVar1) goto LAB_c04cdbca;
    }
    iVar3 = -0x16;
  }
LAB_c04cdbaa:
  kernfs_put_active(*piVar2);
LAB_c04cdbb0:
  mutex_unlock(piVar2 + 3);
  return iVar3;
}
