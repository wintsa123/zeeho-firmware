// 功能：析构 QTimer 对象。
// 名称：~QTimer
// 地址：0x415b0152
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::~QTimer() */

QTimer * __thiscall QTimer::~QTimer(QTimer *this)

{
  *(undefined ***)this = &PTR_metaObject_41789258;
  if (*(int *)(this + 8) != -1) {
    stop(this);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
