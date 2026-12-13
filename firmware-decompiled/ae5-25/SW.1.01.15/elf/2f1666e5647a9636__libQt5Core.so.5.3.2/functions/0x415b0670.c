// 功能：析构 QTranslator 对象。
// 名称：~QTranslator
// 地址：0x415b0670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::~QTranslator() */

QTranslator * __thiscall QTranslator::~QTranslator(QTranslator *this)

{
  *(undefined ***)this = &PTR_metaObject_417892b4;
  if (QCoreApplication::self != 0) {
    QCoreApplication::removeTranslator(this);
  }
  FUN_415b05bc(*(undefined4 *)(this + 4));
  QObject::~QObject((QObject *)this);
  return this;
}
