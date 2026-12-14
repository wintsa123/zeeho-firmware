// 功能：debugfs 创建节点失败时的清理函数：释放父目录 i_rwsem 写锁，dput 失败的 dentry 并 simple_release_fs 放下文件系统引用。
// 名称：failed_creating
// 地址：0xc04ec990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 failed_creating(int param_1)

{
  up_write(*(int *)(*(int *)(param_1 + 0x10) + 0x28) + 100);
  dput(param_1);
  simple_release_fs(&DAT_c0845d64,0xc0845d60);
  return 0;
}
