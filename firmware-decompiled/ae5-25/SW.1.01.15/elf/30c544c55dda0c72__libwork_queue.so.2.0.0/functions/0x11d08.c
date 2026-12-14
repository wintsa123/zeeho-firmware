// 功能：实现 down：处理相关业务逻辑；调用 service_utils::AccSemaphore::down、sem_wait，返回处理结果。
// 名称：down
// 地址：0x11d08
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccSemaphore::down() */

bool __thiscall service_utils::AccSemaphore::down(AccSemaphore *this)

{
  int iVar1;

  iVar1 = sem_wait((sem_t *)this);
  return iVar1 == 0;
}
