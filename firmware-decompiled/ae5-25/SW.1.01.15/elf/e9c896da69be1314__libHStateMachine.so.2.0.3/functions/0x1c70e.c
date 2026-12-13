// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x1c70e
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Mutex::~Mutex() */

Mutex * __thiscall HierarchicalStateMachine::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
