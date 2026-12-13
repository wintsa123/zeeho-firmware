// 功能：通过过程链接表转发对 Semaphore::~Semaphore 的调用。
// 名称：~Semaphore
// 地址：0x1825c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  ~Semaphore(this);
  return;
}
