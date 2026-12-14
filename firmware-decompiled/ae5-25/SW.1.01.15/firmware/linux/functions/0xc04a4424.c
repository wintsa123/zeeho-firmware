// 功能：文件表独占时直接按描述符查询并过滤模式。共享时委托 __fget，成功后将返回值最低位置一以标记需释放引用。
// 名称：__fget_light
// 地址：0xc04a4424
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

uint __fget_light(uint fd, uint exclude_mode)
{
  struct files_struct *files = current->files;
  if (files->count != 1) {
    struct file *f = __fget(fd, exclude_mode);
    return f ? (uint)f | 1 : 0;
  }
  struct fdtable *table = files->fdt;
  uint limit = table->max_fds;
  if (fd >= limit)
    return 0;
  uint mask = -(uint)(fd < limit);
  CSDB();
  struct file *f = table->fd[fd & mask];
  return f && !(f->f_mode & exclude_mode) ? (uint)f : 0;
}
