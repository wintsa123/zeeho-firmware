// 功能：析构 QTextCodec 对象。
// 名称：~QTextCodec
// 地址：0x415bba14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::~QTextCodec() */

QTextCodec * __thiscall QTextCodec::~QTextCodec(QTextCodec *this)

{
  ~QTextCodec(this);
  operator_delete(this);
  return this;
}
