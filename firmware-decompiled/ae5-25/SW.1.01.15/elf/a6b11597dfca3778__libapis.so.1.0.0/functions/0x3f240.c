// 功能：析构 ChecksumVerifyThread 对象。
// 名称：~ChecksumVerifyThread
// 地址：0x3f240
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* ChecksumVerifyThread::~ChecksumVerifyThread() */

ChecksumVerifyThread * __thiscall
ChecksumVerifyThread::~ChecksumVerifyThread(ChecksumVerifyThread *this)

{
  *(undefined ***)this = &PTR_metaObject_0007d850;
  QString::~QString((QString *)(this + 8));
  QThread::~QThread((QThread *)this);
  return this;
}
