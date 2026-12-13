// 功能：析构 PoolThread 对象。
// 名称：~PoolThread
// 地址：0x2cd4c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::PoolThread::~PoolThread() */

PoolThread * __thiscall android::PoolThread::~PoolThread(PoolThread *this)

{
  ~PoolThread(this);
  operator_delete(this,0x70);
  return this;
}
