// 功能：复制 32 字节锁参数并转换为 POSIX 锁，处理等待和 OFD 命令。加锁成功后若描述符已指向其他文件，撤销本次锁并返回 -9。
// 名称：fcntl_setlk64
// 地址：0xc04c0888
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int fcntl_setlk64(uint fd, struct file *file, uint cmd, uint user)
{
  struct file_lock *lock = locks_alloc_lock();
  if (!lock)
    return -37;
  byte data[32];
  uint limit = current_thread_info()->addr_limit;
  uint end = user + 32;
  uint left = limit && (end < user || end > limit)
            ? 32 : arm_copy_from_user(data, user, 32);
  int rc;
  if (left) {
    __memzero(data + 32 - left, left);
    rc = -14;
    goto out;
  }
  rc = flock64_to_posix_lock(file, lock, data);
  if (rc)
    goto out;
  rc = check_fmode_for_setlk(lock);
  if (rc)
    goto out;
  if (cmd == 0x25 || cmd == 0x26) {
    if (*(uint *)(data + 24)) {
      rc = -22;
      goto out;
    }
    lock->fl_owner = file;
    lock->fl_flags |= 0x400;
    cmd = cmd == 0x26 ? 14 : 13;
  }
  if (cmd == 14)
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
    byte *warned = (byte *)0xc0834799;
    if (do_lock_file_wait(file, cmd, lock) && !*warned) {
      *warned = 1;
      warn_slowpath_null("fs/locks.c", 2449);
    }
    rc = -9;
  }
out:
  locks_free_lock(lock);
  return rc;
}
