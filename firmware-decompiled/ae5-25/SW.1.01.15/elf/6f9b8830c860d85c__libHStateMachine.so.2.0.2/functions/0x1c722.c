// 功能：实现 up：处理相关业务逻辑；调用 Semaphore::up、sem_post，返回处理结果。
// 名称：up
// 地址：0x1c722
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* Semaphore::up() */

bool __thiscall Semaphore::up(Semaphore *this)

{
  int iVar1;

  iVar1 = sem_post((sem_t *)this);
  return iVar1 == 0;
}
