// 功能：析构 QTranslator 对象。
// 名称：~QTranslator
// 地址：0x415b06a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::~QTranslator() */

QTranslator * __thiscall QTranslator::~QTranslator(QTranslator *this)

{
  ~QTranslator(this);
  operator_delete(this);
  return this;
}
