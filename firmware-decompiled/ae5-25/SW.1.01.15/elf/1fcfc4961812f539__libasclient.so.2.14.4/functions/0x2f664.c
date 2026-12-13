// 功能：析构 AudioThread 对象。
// 名称：~AudioThread
// 地址：0x2f664
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::~AudioThread() */

AudioThread * __thiscall AudioThread::~AudioThread(AudioThread *this)

{
  ~AudioThread(this);
  operator_delete(this,0x68);
  return this;
}
