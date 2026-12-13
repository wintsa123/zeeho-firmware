// 功能：构造 QTextFrameFormat 对象。
// 名称：QTextFrameFormat
// 地址：0x41b2464a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrameFormat::QTextFrameFormat() */

QTextFrameFormat * __thiscall QTextFrameFormat::QTextFrameFormat(QTextFrameFormat *this)

{
  QBrush aQStack_24 [4];
  QVariant aQStack_20 [16];

  QTextFormat::QTextFormat((QTextFormat *)this,5);
  ::QVariant::QVariant(aQStack_20,10);
  QTextFormat::setProperty((int)this,(QVariant *)0x4010);
  ::QVariant::~QVariant(aQStack_20);
  QBrush::QBrush(aQStack_24,4,1);
  QBrush::operator_cast_to_QVariant((QBrush *)aQStack_20);
  QTextFormat::setProperty((int)this,(QVariant *)0x4009);
  ::QVariant::~QVariant(aQStack_20);
  QBrush::~QBrush(aQStack_24);
  return this;
}
