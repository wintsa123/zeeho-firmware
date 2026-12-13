// 功能：析构 Stream 对象。
// 名称：~Stream
// 地址：0x14b14
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::Stream::~Stream() */

Stream * __thiscall QDebug::Stream::~Stream(Stream *this)

{
  QString::~QString((QString *)(this + 8));
  QTextStream::~QTextStream((QTextStream *)this);
  return this;
}
