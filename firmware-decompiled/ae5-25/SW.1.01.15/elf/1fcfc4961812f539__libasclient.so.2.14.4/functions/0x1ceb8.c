// 功能：通过过程链接表转发对 AudioThread::~AudioThread 的调用。
// 名称：~AudioThread
// 地址：0x1ceb8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioThread::~AudioThread(AudioThread *this)

{
  ~AudioThread(this);
  return;
}
