// 功能：通过过程链接表转发对 MusicThread::~MusicThread 的调用。
// 名称：~MusicThread
// 地址：0xa848c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall MusicThread::~MusicThread(MusicThread *this)

{
  ~MusicThread(this);
  return;
}
