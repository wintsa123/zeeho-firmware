// 功能：析构 TcTouchConfig 对象。
// 名称：~TcTouchConfig
// 地址：0x82cb0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::~TcTouchConfig() */

TcTouchConfig * __thiscall TcTouchConfig::~TcTouchConfig(TcTouchConfig *this)

{
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  QFile::~QFile((QFile *)(this + 0x10));
  QFile::~QFile((QFile *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
