// 功能：功能未能确认；可见对 sem_post 的调用。
// 名称：up
// 地址：0x1c77a
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* Semaphore::up() */

bool __thiscall Semaphore::up(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_post((sem_t *)this);
  return iVar1 == 0;
}
