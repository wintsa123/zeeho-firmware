// 功能：释放 tty 的 slave 端锁：tty 非空且 link 不是自身时调用 tty_unlock
// 名称：tty_unlock_slave
// 地址：0xc0558e38
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_unlock_slave(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x138) == param_1)) {
    return;
  }
  tty_unlock();
  return;
}
