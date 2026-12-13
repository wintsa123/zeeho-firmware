// 功能：构造 PoolThread 对象。
// 名称：PoolThread
// 地址：0x2c3d4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::PoolThread::PoolThread(bool) */

PoolThread * __thiscall android::PoolThread::PoolThread(PoolThread *this,bool param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x68));
  android::Thread::Thread((Thread *)this,true);
  this[100] = (PoolThread)param_1;
  *(undefined4 *)this = 0x4506c;
  *(undefined4 *)(this + 0x68) = 0x450a0;
  return this;
}
