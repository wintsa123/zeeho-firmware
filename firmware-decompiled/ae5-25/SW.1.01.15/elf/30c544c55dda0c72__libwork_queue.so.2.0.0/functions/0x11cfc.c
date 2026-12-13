// 功能：析构 AccSemaphore 对象。
// 名称：~AccSemaphore
// 地址：0x11cfc
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccSemaphore::~AccSemaphore() */

AccSemaphore * __thiscall service_utils::AccSemaphore::~AccSemaphore(AccSemaphore *this)

{
  sem_destroy((sem_t *)this);
  return this;
}
