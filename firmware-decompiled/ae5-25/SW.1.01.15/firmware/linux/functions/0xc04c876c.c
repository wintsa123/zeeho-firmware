// 功能：解析 /proc 下的描述符链接，取目标任务文件表并复制文件路径。以 path_get 固定路径引用，槽缺失返回 -2。
// 名称：proc_fd_link
// 地址：0xc04c876c
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int proc_fd_link(struct dentry *dentry, struct path *out)
{
  struct task_struct *task = get_pid_task(proc_pid(dentry->d_inode), 0);
  if (!task)
    return -2;
  struct files_struct *files = get_files_struct(task);
  if (atomic_dec_and_test(&task->usage))
    __put_task_struct(task);
  if (!files)
    return -2;

  uint fd = proc_fd(dentry->d_inode);
  struct fdtable *table = files->fdt;
  uint count = table->max_fds;
  int rc = -2;
  if (fd < count) {
    uint mask = -(uint)(fd < count);
    CSDB();
    struct file *f = table->fd[fd & mask];
    if (f) {
      *out = f->f_path;
      path_get(&f->f_path);
      rc = 0;
    }
  }
  put_files_struct(files);
  return rc;
}
