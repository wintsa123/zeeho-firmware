// 功能：获取 tty 写互斥锁：先 trylock，非阻塞失败返回 -EAGAIN，阻塞模式用 mutex_lock_interruptible，被信号打断返回 -ERESTARTSYS
// 名称：tty_write_lock
// 地址：0xc055155c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_write_lock(int param_1,int param_2)

{
  int iVar1;

  iVar1 = mutex_trylock(param_1 + 0x34);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      return 0xfffffff5;
    }
    iVar1 = mutex_lock_interruptible(param_1 + 0x34);
    if (iVar1 != 0) {
      return 0xfffffe00;
    }
  }
  return 0;
}
