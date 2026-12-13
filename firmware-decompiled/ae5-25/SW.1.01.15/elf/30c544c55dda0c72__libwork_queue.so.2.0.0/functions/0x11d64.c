// 功能：析构 AccThread 对象。
// 名称：~AccThread
// 地址：0x11d64
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::~AccThread() */

AccThread * __thiscall service_utils::AccThread::~AccThread(AccThread *this)

{
  ~AccThread(this);
  operator_delete(this,0x10);
  return this;
}
