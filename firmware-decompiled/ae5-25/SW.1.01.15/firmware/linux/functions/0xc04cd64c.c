// 功能：删除 kernfs 节点及其子树：加全局 kernfs_mutex，节点非空且是根或已挂入父目录红黑树时调用 __kernfs_remove_part_0 执行实际摘除；解锁返回。
// 名称：kernfs_remove
// 地址：0xc04cd64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_remove(int param_1)

{
  mutex_lock(&DAT_c0819e38);
  if ((param_1 != 0) &&
     ((*(int *)(param_1 + 8) == 0 || (*(int *)(param_1 + 0x10) != param_1 + 0x10)))) {
    __kernfs_remove_part_0(param_1);
  }
  mutex_unlock(&DAT_c0819e38);
  return;
}
