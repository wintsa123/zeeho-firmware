// 功能：构造 Semaphore 对象。
// 名称：Semaphore
// 地址：0x1c6f8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* Semaphore::Semaphore(int) */

Semaphore * __thiscall Semaphore::Semaphore(Semaphore *this,int param_1)

{
  sem_init((sem_t *)this,0,param_1);
  return this;
}
