// 功能：析构 QEventLoop 对象。
// 名称：~QEventLoop
// 地址：0x415990b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::~QEventLoop() */

QEventLoop * __thiscall QEventLoop::~QEventLoop(QEventLoop *this)

{
  *(undefined ***)this = &PTR_metaObject_417890d4;
  QObject::~QObject((QObject *)this);
  return this;
}
