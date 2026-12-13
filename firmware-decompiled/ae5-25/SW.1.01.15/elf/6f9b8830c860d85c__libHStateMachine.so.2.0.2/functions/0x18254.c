// 功能：通过过程链接表转发对 Semaphore::~Semaphore 的调用。
// 名称：~Semaphore
// 地址：0x18254
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::~Semaphore(Semaphore *this)

{
  ~Semaphore(this);
  return;
}
