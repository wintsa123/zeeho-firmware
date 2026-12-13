// 功能：析构 MusicThread 对象。
// 名称：~MusicThread
// 地址：0x1818ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::~MusicThread() */

MusicThread * __thiscall MusicThread::~MusicThread(MusicThread *this)

{
  ~MusicThread(this);
  operator_delete(this,0x24);
  return this;
}
