// 功能：解除 kernfs 二进制文件的所有文件映射：若节点无 0x80 mmap 标志直接返回；关中断并尝试原子增加 kn->open_node 引用；持 kernfs_open_file_mutex 遍历 open_node 的打开文件链表，对每个 open_file 用 unmap_mapping_range 解除对应文件的全部映射，防止节点删除后仍有 mmap 访问；最后调用 kernfs_put_open_node 释放 open_node 计数。
// 名称：kernfs_unmap_bin_file
// 地址：0xc04ce2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_unmap_bin_file(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x44) << 0x18)) {
    return;
  }
  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  enableIRQinterrupts();
  if (piVar3 == (int *)0x0) {
    return;
  }
  mutex_lock(&DAT_c0819e44);
  for (piVar2 = (int *)piVar3[4]; piVar3 + 4 != piVar2; piVar2 = (int *)*piVar2) {
    unmap_mapping_range(*(undefined4 *)(*(int *)(piVar2[-9] + 0x10) + 0x20),
                        *(int *)(piVar2[-9] + 0x10),0,0,0,0,1);
  }
  mutex_unlock(&DAT_c0819e44);
  kernfs_put_open_node(param_1,0);
  return;
}
