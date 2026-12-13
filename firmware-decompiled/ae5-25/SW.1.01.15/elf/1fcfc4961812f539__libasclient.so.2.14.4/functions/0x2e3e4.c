// 功能：析构 SktWorker 对象。
// 名称：~SktWorker
// 地址：0x2e3e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* SktWorker::~SktWorker() */

SktWorker * __thiscall SktWorker::~SktWorker(SktWorker *this)

{
  *(undefined ***)this = &PTR__SktWorker_00044e98;
  AudioThread::~AudioThread((AudioThread *)this);
  operator_delete(this,0x78);
  return this;
}
