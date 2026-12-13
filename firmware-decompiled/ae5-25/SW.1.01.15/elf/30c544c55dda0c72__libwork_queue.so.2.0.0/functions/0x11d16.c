// 功能：功能未能确认；可见对 sem_post 的调用。
// 名称：up
// 地址：0x11d16
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccSemaphore::up() */

bool __thiscall service_utils::AccSemaphore::up(AccSemaphore *this)

{
  int iVar1;

  iVar1 = sem_post((sem_t *)this);
  return iVar1 == 0;
}
