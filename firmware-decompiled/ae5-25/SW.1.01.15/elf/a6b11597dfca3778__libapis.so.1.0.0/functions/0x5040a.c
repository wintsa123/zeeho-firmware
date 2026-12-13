// 功能：析构 WifiStaInfo 对象。
// 名称：~WifiStaInfo
// 地址：0x5040a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::WifiStaInfo::~WifiStaInfo() */

WifiStaInfo * __thiscall WifiControl::WifiStaInfo::~WifiStaInfo(WifiStaInfo *this)

{
  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x14));
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)this);
  return this;
}
