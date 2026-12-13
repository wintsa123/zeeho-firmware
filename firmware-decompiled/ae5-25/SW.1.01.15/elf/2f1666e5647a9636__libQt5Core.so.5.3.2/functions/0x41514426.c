// 功能：析构 QTimeLine 对象。
// 名称：~QTimeLine
// 地址：0x41514426
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::~QTimeLine() */

QTimeLine * __thiscall QTimeLine::~QTimeLine(QTimeLine *this)

{
  *(undefined ***)this = &PTR_metaObject_417884b4;
  if (*(int *)(*(int *)(this + 4) + 0x7c) == 2) {
    stop(this);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
