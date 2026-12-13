// 功能：功能未能确认；终端的写入路径（tty_write_unlock），调用 mutex_unlock、__wake_up。
// 名称：tty_write_unlock
// 地址：0xc055158c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_write_unlock(int param_1)

{
  mutex_unlock(param_1 + 0x34);
  __wake_up(param_1 + 0x144,1,1,4);
  return;
}
