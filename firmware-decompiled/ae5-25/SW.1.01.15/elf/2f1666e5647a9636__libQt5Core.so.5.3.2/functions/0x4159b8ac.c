// 功能：析构 QCoreApplicationPrivate 对象。
// 名称：~QCoreApplicationPrivate
// 地址：0x4159b8ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::~QCoreApplicationPrivate() */

QCoreApplicationPrivate * __thiscall
QCoreApplicationPrivate::~QCoreApplicationPrivate(QCoreApplicationPrivate *this)

{
  *(undefined ***)this = &PTR__QCoreApplicationPrivate_41787a4c;
  cleanupThreadData();
  FUN_4159bbb4();
  FUN_414d7bdc(this + 0x5c);
  FUN_414d7bdc(this + 0x54);
  FUN_4159bbf2(this + 0x4c);
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return this;
}
