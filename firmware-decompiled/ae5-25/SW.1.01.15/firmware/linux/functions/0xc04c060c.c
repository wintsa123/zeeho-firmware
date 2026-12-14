// 功能：复制 16 字节锁参数并转换为 POSIX 锁，处理等待和 OFD 命令。加锁成功后若描述符已指向其他文件，撤销本次锁并返回 -9。
// 名称：fcntl_setlk
// 地址：0xc04c060c
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int fcntl_setlk(uint fd, struct file *file, uint cmd, uint user)
{
  struct file_lock *lock = locks_alloc_lock();
  if (!lock)
    return -37;
  byte data[16];
  uint limit = current_thread_info()->addr_limit;
  uint end = user + 16;
  uint left = limit && (end < user || end > limit)
            ? 16 : arm_copy_from_user(data, user, 16);
  int rc;
  if (left) {
    __memzero(data + 16 - left, left);
    rc = -14;
    goto out;
  }
  rc = flock_to_posix_lock(file, lock, data);
  if (rc)
    goto out;
  rc = check_fmode_for_setlk(lock);
  if (rc)
    goto out;
  if (cmd == 0x25 || cmd == 0x26) {
    if (*(uint *)(data + 12)) {
      rc = -22;
      goto out;
    }
    lock->fl_owner = file;
    lock->fl_flags |= 0x400;
    cmd = cmd == 0x26 ? 7 : 6;
  }
  if (cmd == 7)
    lock->fl_flags |= 0x80;
  rc = do_lock_file_wait(file, cmd, lock);
  if (rc || lock->fl_type == 2 || (lock->fl_flags & 0x400))
    goto out;

  struct fdtable *table = current->files->fdt;
  uint count = table->max_fds;
  struct file *after = NULL;
  if (fd < count) {
    uint mask = -(uint)(fd < count);
    CSDB();
    after = table->fd[fd & mask];
  }
  if (after != file) {
    lock->fl_type = 2;
    byte *warned = (byte *)0xc0834798;
    if (do_lock_file_wait(file, cmd, lock) && !*warned) {
      *warned = 1;
      warn_slowpath_null("fs/locks.c", 2304);
    }
    rc = -9;
  }
out:
  locks_free_lock(lock);
  return rc;
}
