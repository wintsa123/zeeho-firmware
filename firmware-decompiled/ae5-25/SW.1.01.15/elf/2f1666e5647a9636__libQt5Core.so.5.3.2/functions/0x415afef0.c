// 功能：析构 QSocketNotifier 对象。
// 名称：~QSocketNotifier
// 地址：0x415afef0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::~QSocketNotifier() */

QSocketNotifier * __thiscall QSocketNotifier::~QSocketNotifier(QSocketNotifier *this)

{
  *(undefined ***)this = &PTR_metaObject_417891fc;
  setEnabled(this,false);
  QObject::~QObject((QObject *)this);
  return this;
}
