// 功能：析构 ThreadEngineBase 对象。
// 名称：~ThreadEngineBase
// 地址：0x11af0
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::~ThreadEngineBase() */

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::~ThreadEngineBase(ThreadEngineBase *this)

{
  ~ThreadEngineBase(this);
  operator_delete(this);
  return this;
}
