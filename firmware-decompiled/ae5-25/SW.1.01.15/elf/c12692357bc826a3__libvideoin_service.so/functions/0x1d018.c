// 功能：析构 InstantReverseCallbackThread 对象。
// 名称：~InstantReverseCallbackThread
// 地址：0x1d018
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread() */

InstantReverseCallbackThread * __thiscall
videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread
          (InstantReverseCallbackThread *this)

{
  ~InstantReverseCallbackThread(this);
  operator_delete(this,0x80);
  return this;
}
