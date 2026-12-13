// 功能：功能未能确认；可见对 mutex_unlock、tty_kref_put 的调用。
// 名称：tty_unlock
// 地址：0xc0558d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_unlock(int *param_1)

{
  if (*param_1 == 0x5401) {
    mutex_unlock(param_1 + 0x10);
    tty_kref_put(param_1);
    return;
  }
  warn_slowpath_fmt("drivers/tty/tty_mutex.c",0x25,"U Bad %p\n",param_1);
  return;
}
