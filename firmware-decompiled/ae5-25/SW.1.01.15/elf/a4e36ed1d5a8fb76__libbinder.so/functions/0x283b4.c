// 功能：通过过程链接表转发对 android::PoolThread::~PoolThread 的调用。
// 名称：~PoolThread
// 地址：0x283b4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::PoolThread::~PoolThread(PoolThread *this)

{
  ~PoolThread(this);
  return;
}
