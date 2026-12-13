// 功能：构造 ThreadEngineBase 对象。
// 名称：ThreadEngineBase
// 地址：0x11a76
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::ThreadEngineBase() */

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::ThreadEngineBase(ThreadEngineBase *this)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_run_00022ebc;
  uVar1 = QThreadPool::globalInstance();
  *(undefined4 *)(this + 0xc) = uVar1;
  FUN_00011a60(this + 0x10);
  QtPrivate::ExceptionHolder::ExceptionHolder((ExceptionHolder *)(this + 0x18),(QException *)0x0);
  *(undefined4 *)(this + 4) = 0xffffffff;
  return this;
}
