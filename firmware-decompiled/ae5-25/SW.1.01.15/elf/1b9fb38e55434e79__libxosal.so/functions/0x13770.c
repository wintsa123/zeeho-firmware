// 功能：通过过程链接表转发对 XOSAL::Semaphore::~Semaphore 的调用。
// 名称：~Semaphore
// 地址：0x13770
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Semaphore::~Semaphore(Semaphore *this)

{
  ~Semaphore(this);
  return;
}
