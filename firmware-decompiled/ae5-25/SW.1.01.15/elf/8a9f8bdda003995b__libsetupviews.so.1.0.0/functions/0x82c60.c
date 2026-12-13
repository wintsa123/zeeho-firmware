// 功能：构造 TcTouchConfig 对象。
// 名称：TcTouchConfig
// 地址：0x82c60
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::TcTouchConfig() */

TcTouchConfig * __thiscall TcTouchConfig::TcTouchConfig(TcTouchConfig *this)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  QFile::QFile((QFile *)(this + 8));
  QFile::QFile((QFile *)(this + 0x10));
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
