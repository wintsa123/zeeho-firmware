// 功能：析构 QTextDecoder 对象。
// 名称：~QTextDecoder
// 地址：0x415bbc0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDecoder::~QTextDecoder() */

QTextDecoder * __thiscall QTextDecoder::~QTextDecoder(QTextDecoder *this)

{
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(this + 4));
  return this;
}
