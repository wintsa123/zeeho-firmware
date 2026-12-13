// 功能：构造 Semaphore 对象。
// 名称：Semaphore
// 地址：0x1c6e8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* Semaphore::Semaphore() */

Semaphore * __thiscall Semaphore::Semaphore(Semaphore *this)

{
  sem_init((sem_t *)this,0,0);
  return this;
}
