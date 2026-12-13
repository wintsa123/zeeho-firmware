// 功能：析构 DFUProgressThread 对象。
// 名称：~DFUProgressThread
// 地址：0x16a88
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* DFUProgressThread::~DFUProgressThread() */

DFUProgressThread * __thiscall DFUProgressThread::~DFUProgressThread(DFUProgressThread *this)

{
  *(int *)this = *(int *)(_FUN_00016aa8 + 0x16a90 + FUN_00016aa8) + 8;
  QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)(this + 0xc));
  QThread::~QThread((QThread *)this);
  return this;
}
