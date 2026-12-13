// 功能：功能未能确认；可见对 sem_wait 的调用。
// 名称：wait
// 地址：0x161f8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::wait() */

int __thiscall XOSAL::Semaphore::wait(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_wait(*(sem_t **)this);
  return -iVar1;
}
