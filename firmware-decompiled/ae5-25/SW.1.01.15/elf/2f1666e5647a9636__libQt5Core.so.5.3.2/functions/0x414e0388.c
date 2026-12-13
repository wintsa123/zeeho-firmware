// 功能：析构 QThreadPool 对象。
// 名称：~QThreadPool
// 地址：0x414e0388
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::~QThreadPool() */

QThreadPool * __thiscall QThreadPool::~QThreadPool(QThreadPool *this)

{
  *(undefined ***)this = &PTR_metaObject_417883f4;
  waitForDone(this,-1);
  QObject::~QObject((QObject *)this);
  return this;
}
